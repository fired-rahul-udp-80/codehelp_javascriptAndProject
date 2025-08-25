const text_box =document.querySelector("#text-box");

const increment = ()=>{
    let value = parseInt(text_box.innerHTML);

    value = value+1;
    text_box.innerHTML = value;
}

const decrement = ()=>{
    let value = parseInt(text_box.innerHTML);
    value = value - 1;
    text_box.innerHTML = value;
}