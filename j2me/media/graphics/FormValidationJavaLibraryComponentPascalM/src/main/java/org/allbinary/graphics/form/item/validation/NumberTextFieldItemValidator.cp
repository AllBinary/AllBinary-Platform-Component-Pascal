(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.form.item.validation*)

(*jclass NumberTextFieldItemValidator extends ValidatorBase*)
TYPE
  NumberTextFieldItemValidator* = POINTER TO NumberTextFieldItemValidatorDesc;
  NumberTextFieldItemValidatorDesc* = EXTENSIBLE RECORD (ValidatorBaseDesc)
    f_textFieldItem*: Object;
    f_min*: INTEGER;
    f_max*: INTEGER;
    f_maxChars*: INTEGER;
  END;
VAR
  NumberTextFieldItemValidator__sinit: BOOLEAN;
PROCEDURE NumberTextFieldItemValidator__clinit*();
BEGIN
    IF NumberTextFieldItemValidator__sinit THEN RETURN END;
    NumberTextFieldItemValidator__sinit := TRUE;
    ValidatorBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NumberTextFieldItemValidator__clinit;
PROCEDURE NumberTextFieldItemValidator__initFields*(this: NumberTextFieldItemValidator);
BEGIN
END NumberTextFieldItemValidator__initFields;
PROCEDURE NumberTextFieldItemValidator__init_4__pOIII*(this: NumberTextFieldItemValidator; l_textFieldItem: Object; l_maxChars: INTEGER; l_min: INTEGER; l_max: INTEGER);
BEGIN
    ValidatorBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NumberTextFieldItemValidator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_textFieldItem := l_textFieldItem;
        this.f_min := l_min;
        this.f_max := l_max;
        this.f_maxChars := l_maxChars;
END NumberTextFieldItemValidator__init_4__pOIII;
PROCEDURE NumberTextFieldItemValidator__new_4__pOIII*(l_textFieldItem: Object; l_maxChars: INTEGER; l_min: INTEGER; l_max: INTEGER): Object;
  VAR this: NumberTextFieldItemValidator;
BEGIN
    NumberTextFieldItemValidator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NumberTextFieldItemValidator__init_4__pOIII(this, l_textFieldItem, l_maxChars, l_min, l_max);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NumberTextFieldItemValidator__new_4__pOIII;
PROCEDURE (VAR this: NumberTextFieldItemValidatorDesc) m_isNumberValid_1__pO_rO*(l_value: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
    RETURN NIL;
END m_isNumberValid_1__pO_rO;
PROCEDURE (VAR this: NumberTextFieldItemValidatorDesc) m_toNumberVector_1__pO_rO*(l_value: Object): Object, EXTENSIBLE;
BEGIN
        RETURN BasicArrayListD__new_0__h();
    RETURN NIL;
END m_toNumberVector_1__pO_rO;
PROCEDURE (VAR this: NumberTextFieldItemValidatorDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_result: Object;
    l_string: Object;
    l_textLength: INTEGER;
    l_e: Object;
    jres_N75527: Object;
    jexc_N75527: Object;
    jtbrk_N75527: BOOLEAN;
    jtcont_N75527: BOOLEAN;
  PROCEDURE jtry_N75527();
  BEGIN
                Integer__s_parseInt_1__hT(jm_getString_0__h__cABTextFieldItem(this.f_textFieldItem));
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N75527;
BEGIN
        l_result := jgetf_TRUE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
        l_string := jm_getString_0__h__cABTextFieldItem(this.f_textFieldItem);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_textLength := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_textLength > 0) & (l_textLength < this.f_maxChars)) THEN
            jtbrk_N75527 := FALSE; jtcont_N75527 := FALSE; jres_N75527 := NIL;
            jtry_N75527(); jres_N75527 := jr_takeExc();
            IF jres_N75527 # NIL THEN
                jexc_N75527 := jr_excObj(jres_N75527);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_NumberFormatException(jexc_N75527) THEN
                    l_e := jexc_N75527;
                l_result := jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N75527);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
        ELSE
            IF (l_textLength < 1) THEN
                l_result := jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF (l_textLength > this.f_maxChars) THEN
                l_result := jgetf_FALSE__cBooleanFactory(BooleanFactory__s_getInstance_0__h());
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NumberTextFieldItemValidatorDesc) m_toList_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_list: Object;
    l_string: Object;
    l_textLength: INTEGER;
    l_label: Object;
    l_name: Object;
    l_smallIntegerSingletonFactory: Object;
    l_stringMaker: Object;
    l_number: Object;
    l_e: Object;
    jres_N76441: Object;
    jexc_N76441: Object;
    jtbrk_N76441: BOOLEAN;
    jtcont_N76441: BOOLEAN;
  PROCEDURE jtry_N76441();
  BEGIN
                l_number := jm_createInstance_1__hI__cSmallIntegerSingletonFactory(l_smallIntegerSingletonFactory, Integer__s_parseInt_1__hT(jm_getString_0__h__cABTextFieldItem(this.f_textFieldItem)));
                IF jr_exc # NIL THEN RETURN END;
                IF (jm_intValue_0__h__cInteger(l_number) > this.f_min) THEN
                    jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hT__cBasicArrayList(l_list, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_name), jr_str(" is to small"))));
                    IF jr_exc # NIL THEN RETURN END;
                ELSIF (jm_intValue_0__h__cInteger(l_number) > this.f_max) THEN
                    jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_add_1__hT__cBasicArrayList(l_list, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_name), jr_str(" is to large"))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
  END jtry_N76441;
BEGIN
        l_list := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_string := jm_getString_0__h__cABTextFieldItem(this.f_textFieldItem);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_textLength := jm_length_0__h__cString(l_string);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_label := jm_getLabel_0__h__cABTextFieldItem(this.f_textFieldItem);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_name := jm_substring_2__hII__cString(l_label, 0, (jm_length_0__h__cString(l_label) - 2));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_smallIntegerSingletonFactory := SmallIntegerSingletonFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_stringMaker := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        IF ((l_textLength > 0) & (l_textLength < this.f_maxChars)) THEN
            jtbrk_N76441 := FALSE; jtcont_N76441 := FALSE; jres_N76441 := NIL;
            jtry_N76441(); jres_N76441 := jr_takeExc();
            IF jres_N76441 # NIL THEN
                jexc_N76441 := jr_excObj(jres_N76441);
                IF jr_exc # NIL THEN RETURN NIL END;
                IF jisa_NumberFormatException(jexc_N76441) THEN
                    l_e := jexc_N76441;
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hT__cBasicArrayList(l_list, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_name), jr_str(" is not a number"))));
                IF jr_exc # NIL THEN RETURN NIL END;
                ELSE
                    jr_throw(jres_N76441);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
        ELSE
            IF (l_textLength < 1) THEN
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hT__cBasicArrayList(l_list, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_name), jr_str(" is to short"))));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF (l_textLength > this.f_maxChars) THEN
                jm_delete_2__hII__cStringMaker(l_stringMaker, 0, jm_length_0__h__cStringMaker(l_stringMaker));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hT__cBasicArrayList(l_list, jm_toString_0__h__cStringMaker(jm_append_1__hT__cStringMaker(jm_append_1__hT__cStringMaker(l_stringMaker, l_name), jr_str(" is to long"))));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_list;
    RETURN NIL;
END m_toList_0__p_rO;

