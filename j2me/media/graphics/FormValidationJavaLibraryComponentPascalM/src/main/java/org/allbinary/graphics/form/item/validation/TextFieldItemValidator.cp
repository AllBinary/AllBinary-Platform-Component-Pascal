(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item.validation*)

(*jclass TextFieldItemValidator extends ValidatorBase*)
TYPE
  TextFieldItemValidator* = POINTER TO TextFieldItemValidatorDesc;
  TextFieldItemValidatorDesc* = EXTENSIBLE RECORD (ValidatorBaseDesc)
    f_textFieldItem*: Object;
    f_min*: INTEGER;
    f_max*: INTEGER;
    f_allowOnEmpty*: BOOLEAN;
  END;
VAR
  TextFieldItemValidator__sinit: BOOLEAN;
PROCEDURE TextFieldItemValidator__clinit*();
BEGIN
    IF TextFieldItemValidator__sinit THEN RETURN END;
    TextFieldItemValidator__sinit := TRUE;
    ValidatorBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TextFieldItemValidator__clinit;
PROCEDURE TextFieldItemValidator__initFields*(this: TextFieldItemValidator);
BEGIN
END TextFieldItemValidator__initFields;
PROCEDURE TextFieldItemValidator__init_4__pOIIZ*(this: TextFieldItemValidator; l_textFieldItem: Object; l_min: INTEGER; l_max: INTEGER; l_allowOnEmpty: BOOLEAN);
BEGIN
    ValidatorBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TextFieldItemValidator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_textFieldItem := l_textFieldItem;
        this.f_min := l_min;
        this.f_max := l_max;
        this.f_allowOnEmpty := l_allowOnEmpty;
END TextFieldItemValidator__init_4__pOIIZ;
PROCEDURE TextFieldItemValidator__new_4__pOIIZ*(l_textFieldItem: Object; l_min: INTEGER; l_max: INTEGER; l_allowOnEmpty: BOOLEAN): Object;
  VAR this: TextFieldItemValidator;
BEGIN
    TextFieldItemValidator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TextFieldItemValidator__init_4__pOIIZ(this, l_textFieldItem, l_min, l_max, l_allowOnEmpty);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TextFieldItemValidator__new_4__pOIIZ;
PROCEDURE (VAR this: TextFieldItemValidatorDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_booleanFactory: Object;
    l_result: Object;
    l_string: Object;
    l_textLength: INTEGER;
BEGIN
        l_booleanFactory := BooleanFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jgetf_TRUE__cBooleanFactory(l_booleanFactory);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_string := jm_getString_0__h__cABTextFieldItem(this.f_textFieldItem);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_textLength := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((((l_textLength = 0) & this.f_allowOnEmpty)) OR ((l_textLength > this.f_min) & (l_textLength < this.f_max))) THEN
        ELSE
            IF (l_textLength < this.f_min) THEN
                l_result := jgetf_FALSE__cBooleanFactory(l_booleanFactory);
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF (l_textLength > this.f_max) THEN
                l_result := jgetf_FALSE__cBooleanFactory(l_booleanFactory);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: TextFieldItemValidatorDesc) m_toList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_string: Object;
    l_textLength: INTEGER;
    l_label: Object;
    l_name: Object;
BEGIN
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_string := jm_getString_0__h__cABTextFieldItem(this.f_textFieldItem);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_textLength := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_textLength > this.f_min) & (l_textLength < this.f_max)) THEN
        ELSE
            l_label := jm_getLabel_0__h__cABTextFieldItem(this.f_textFieldItem);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_name := jm_substring_2__hII__cString(l_label, 0, (jm_length_0__h__cString(l_label) - 2));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (l_textLength < this.f_min) THEN
                jm_add_1__hT__cBasicArrayList(l_list, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_name), jr_str(" is to short"))));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF (l_textLength > this.f_max) THEN
                jm_add_1__hT__cBasicArrayList(l_list, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), l_name), jr_str(" is to long"))));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_list;
    RETURN NIL;
END m_toList_0__p_rO;

