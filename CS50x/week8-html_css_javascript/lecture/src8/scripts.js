// When the Doms Content is loaded, execute..
document.addEventListener('DOMContentLoaded', function() {
    // allows after the page is created to start listening for some special event on that element
    // ('type you want to listen for', action that gets called)
    document.querySelector('form').addEventListener('submit',
    // pass in an argument
    function(event) {
    // let name = document.querySelector('#name').value;
    // alert('hello, ' + name);
        alert('hello, ' + document.querySelector('#name').value);
    // that argment that gets automatically passed in for you whenever that event get's triggered
    // allows you to call
        event.preventDefault();
    });
});
