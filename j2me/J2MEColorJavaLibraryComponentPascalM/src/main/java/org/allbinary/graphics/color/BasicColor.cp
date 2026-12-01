(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.color*)

(*jclass BasicColor extends Object*)
TYPE
  BasicColor* = POINTER TO BasicColorDesc;
  BasicColorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_value*: INTEGER;
    f_redComponent*: SHORTREAL;
    f_greenComponent*: SHORTREAL;
    f_blueComponent*: SHORTREAL;
    f_alphaComponent*: SHORTREAL;
    f_red*: INTEGER;
    f_green*: INTEGER;
    f_blue*: INTEGER;
    f_alpha*: INTEGER;
  END;
VAR
  BasicColor__sinit: BOOLEAN;
PROCEDURE BasicColor__clinit*();
BEGIN
    IF BasicColor__sinit THEN RETURN END;
    BasicColor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicColor__clinit;
PROCEDURE BasicColor__initFields*(this: BasicColor);
BEGIN
END BasicColor__initFields;
PROCEDURE BasicColor__init_3__pIIT*(this: BasicColor; l_alphaValue: INTEGER; l_value: INTEGER; l_name: Object);
  VAR
    l_tempValue: INTEGER;
    l_basicColorUtil: Object;
    l_alphaInt: INTEGER;
    l_redInt: INTEGER;
    l_greenInt: INTEGER;
    l_blueInt: INTEGER;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicColor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := l_name;
        
        l_basicColorUtil := BasicColorUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF jgetf_isAlpha__cBasicColorUtil(l_basicColorUtil) THEN
            IF jgetf_ffOpaque__cBasicColorUtil(l_basicColorUtil) THEN
                l_tempValue := jr_borI(l_alphaValue, l_value);
                IF jr_exc # NIL THEN RETURN END;
            ELSE
                l_tempValue := jr_borI(0, l_value);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            l_tempValue := l_value;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_alphaInt := (jr_bandI((jr_ishr(l_tempValue, 24)), 255));
        IF jr_exc # NIL THEN RETURN END;
        this.f_alpha := jr_i16(l_alphaInt);
        IF jr_exc # NIL THEN RETURN END;
        this.f_alphaComponent := ((jr_d2f(l_alphaInt)) / 255.0E0);
        IF jr_exc # NIL THEN RETURN END;
        l_redInt := (jr_bandI((jr_ishr(l_tempValue, 16)), 255));
        IF jr_exc # NIL THEN RETURN END;
        this.f_red := jr_i16(l_redInt);
        IF jr_exc # NIL THEN RETURN END;
        this.f_redComponent := ((jr_d2f(l_redInt)) / 255.0E0);
        IF jr_exc # NIL THEN RETURN END;
        l_greenInt := (jr_bandI((jr_ishr(l_tempValue, 8)), 255));
        IF jr_exc # NIL THEN RETURN END;
        this.f_green := jr_i16(l_greenInt);
        IF jr_exc # NIL THEN RETURN END;
        this.f_greenComponent := ((jr_d2f(l_greenInt)) / 255.0E0);
        IF jr_exc # NIL THEN RETURN END;
        l_blueInt := (jr_bandI((l_tempValue), 255));
        IF jr_exc # NIL THEN RETURN END;
        this.f_blue := jr_i16(l_blueInt);
        IF jr_exc # NIL THEN RETURN END;
        this.f_blueComponent := ((jr_d2f(l_blueInt)) / 255.0E0);
        IF jr_exc # NIL THEN RETURN END;
        this.f_value := l_tempValue;
END BasicColor__init_3__pIIT;
PROCEDURE BasicColor__new_3__pIIT*(l_alphaValue: INTEGER; l_value: INTEGER; l_name: Object): Object;
  VAR this: BasicColor;
BEGIN
    BasicColor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicColor__init_3__pIIT(this, l_alphaValue, l_value, l_name);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicColor__new_3__pIIT;
PROCEDURE (VAR this: BasicColorDesc) m_intValue_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_value;
    RETURN 0;
END m_intValue_0__p_rI;
PROCEDURE (VAR this: BasicColorDesc) m_toInt_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_value;
    RETURN 0;
END m_toInt_0__p_rI;
PROCEDURE (VAR this: BasicColorDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("BasicColor: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Alpha: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendshort_1__hI__cStringMaker(l_stringBuffer, this.f_alpha);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Red: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendshort_1__hI__cStringMaker(l_stringBuffer, this.f_red);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Green: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendshort_1__hI__cStringMaker(l_stringBuffer, this.f_green);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Blue: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendshort_1__hI__cStringMaker(l_stringBuffer, this.f_blue);
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str(" Value: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, this.f_value);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: BasicColorDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: BasicColorDesc) m_getRedComponent_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_redComponent;
    RETURN 0.0E0;
END m_getRedComponent_0__p_rF;
PROCEDURE (VAR this: BasicColorDesc) m_getGreenComponent_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_greenComponent;
    RETURN 0.0E0;
END m_getGreenComponent_0__p_rF;
PROCEDURE (VAR this: BasicColorDesc) m_getBlueComponent_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_blueComponent;
    RETURN 0.0E0;
END m_getBlueComponent_0__p_rF;
PROCEDURE (VAR this: BasicColorDesc) m_getAlphaComponent_0__p_rF*(): SHORTREAL, EXTENSIBLE;
BEGIN
        RETURN this.f_alphaComponent;
    RETURN 0.0E0;
END m_getAlphaComponent_0__p_rF;

