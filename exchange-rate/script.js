let convertingTimer;
const currencyEl_one = document.getElementById("currency-one");
const amountEl_one = document.getElementById("amount-one");
const currencyEl_two = document.getElementById("currency-two");
const amountEl_two = document.getElementById("amount-two");
const rateEl = document.getElementById("rate");
const swap = document.getElementById("swap");

// Fetch exchange rates and update the DOM
function calculate() {
  const currency_one = currencyEl_one.value;
  const currency_two = currencyEl_two.value;

  fetch(`https://api.exchangerate-api.com/v4/latest/${currency_one}`)
    .then((res) => res.json())
    .then((data) => {
      const rate = data.rates[currency_two];

      rateEl.innerText = `1.00 ${currency_one} = ${rate.toFixed(
        2
      )} ${currency_two}`;
      const amountValue = amountEl_one.value === "" || +amountEl_one.value < 0
      ? 0
      : +amountEl_one.value;

      amountEl_two.value = (amountEl_one.value * rate).toLocaleString( {
        minimumFractionDigits: 2,
        
      });
    });
}

// Event listeners
currencyEl_one.addEventListener("change", calculate);
amountEl_one.addEventListener("input", () => {
  if (+amountEl_one.value < 0) {
    amountEl_one.value = 0;
  }
  clearTimeout(convertingTimer);
  convertingTimer = setTimeout(calculate, 2000);
});
amountEl_one.addEventListener("paste", (e) => {
  const pastedText = e.clipboardData.getData("text");

  // regex: يقبل فقط أرقام واختيارياً فاصلة عشرية
  const validNumberPattern = /^\d*\.?\d*$/;

  if (!validNumberPattern.test(pastedText)) {
    e.preventDefault(); // يمنع اللصق
    alert("Please enter numbers only!");
  }
});
currencyEl_two.addEventListener("change", calculate);

swap.addEventListener("click", () => {
  const temp = currencyEl_one.value;
  currencyEl_one.value = currencyEl_two.value;
  currencyEl_two.value = temp;
  calculate();
});

calculate();
