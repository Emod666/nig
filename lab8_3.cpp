char before(cahr x){
	if (x<'A' or x > 'z'){
		return 0;
	}
	if (x == 'A'){
		return 'z';
	}
	return x-1;
}