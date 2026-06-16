
// ЗАВДАННЯ 1



let amount = Number(prompt("Введіть суму покупки:"));

let discount = 0;


if (amount > 1000) {
    discount = 10;
}
else if (amount >= 500) {
    discount = 5;
}
else {
    discount = 0;
}


let finalAmount = amount - (amount * discount / 100);

console.log("Ваша знижка: " + discount + "%, сума до сплати: " + finalAmount);




// ЗАВДАННЯ 2 



let grades = [85, 42, 92, 60, 30, 76];


let students = ['A', 'B', 'C', 'D', 'E', 'F'];


let passedStudents = [];


let sum = 0;


for (let i = 0; i < grades.length; i++) {


    if (grades[i] >= 50) {


        passedStudents.push(students[i]);


        sum += grades[i];
    }
}


let average = sum / passedStudents.length;


console.log("Студенти, що пройшли: " + passedStudents);

console.log("Середній бал тих, хто здав: " + average);




// ЗАВДАННЯ 3 


function formatUsername(firstName, lastName) {

    try {


        if (!firstName || !lastName) {
            throw new Error("Помилка: заповніть усі дані");
        }


        firstName = firstName[0].toUpperCase() + firstName.slice(1).toLowerCase();
        lastName = lastName[0].toUpperCase() + lastName.slice(1).toLowerCase();


        return firstName + " " + lastName;

    } catch (error) {
        return error.message;
    }
}


console.log(formatUsername("іВАН", "пЕТРЕНКО"));