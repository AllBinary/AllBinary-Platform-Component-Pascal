(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlInput extends HtmlTag*)
TYPE
  HtmlInput* = POINTER TO HtmlInputDesc;
  HtmlInputDesc* = EXTENSIBLE RECORD (HtmlTagDesc)
    f_END*: Object;
    f_STARTINPUT*: Object;
    f_ENDINPUT*: Object;
    f_TYPE*: Object;
    f_NAME*: Object;
    f_before*: Object;
    f_type*: Object;
    f_name*: Object;
    f_after*: Object;
  END;
VAR
  HtmlInput__sinit: BOOLEAN;
PROCEDURE HtmlInput__clinit*();
BEGIN
    IF HtmlInput__sinit THEN RETURN END;
    HtmlInput__sinit := TRUE;
    HtmlTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlInput__clinit;
PROCEDURE HtmlInput__initFields*(this: HtmlInput);
BEGIN
    this.f_END := jr_str(">");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STARTINPUT := jr_str("<INPUT ");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENDINPUT := jr_str("</INPUT>");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TYPE := jr_strx('TYPE=\"');
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_strx('NAME=\"');
    IF jr_exc # NIL THEN RETURN END;
END HtmlInput__initFields;
PROCEDURE HtmlInput__init_4__pTTTT*(this: HtmlInput; l_before: Object; l_type: Object; l_name: Object; l_after: Object);
BEGIN
    HtmlTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HtmlInput__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_before := l_before;
        this.f_type := l_type;
        this.f_name := l_name;
        this.f_after := l_after;
END HtmlInput__init_4__pTTTT;
PROCEDURE HtmlInput__new_4__pTTTT*(l_before: Object; l_type: Object; l_name: Object; l_after: Object): Object;
  VAR this: HtmlInput;
BEGIN
    HtmlInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlInput__init_4__pTTTT(this, l_before, l_type, l_name, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlInput__new_4__pTTTT;
PROCEDURE (VAR this: HtmlInputDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringUtil: Object;
    l_result: Object;
    l_attributeKeys: JObjArray;
    l_attributeSize: INTEGER;
    l_key: Object;
    l_value: Object;
    l_i: INTEGER;
BEGIN
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_attributeKeys := jm_toArray_0__h__cSet(jm_keySet_0__h__cHashMap(this.f_otherAttributes));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_attributeSize := jr_alen(l_attributeKeys);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := this.f_before;
        l_result := jr_concat(l_result, this.f_STARTINPUT);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_TYPE);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_type);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_strx('\" '));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_NAME);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_name);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, jr_strx('\" '));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < l_attributeSize) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_key := jcast_String(l_attributeKeys.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
            l_value := jcast_String(jm_get_1__hT__cHashMap(HtmlInput__uget_otherAttributes(this.jself), l_key));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF ((l_value # NIL) & (jm_compareTo_1__hT__cString(l_value, jgetf_EMPTY_STRING__cStringUtil(l_stringUtil)) # 0)) THEN
                l_result := jr_concat(l_result, l_key);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_result := jr_concat(l_result, jr_strx('=\"'));
                IF jr_exc # NIL THEN RETURN NIL END;
                l_result := jr_concat(l_result, l_value);
                IF jr_exc # NIL THEN RETURN NIL END;
                l_result := jr_concat(l_result, jr_strx('\" '));
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_END);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_ENDINPUT);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_result := jr_concat(l_result, this.f_after);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_result;
    RETURN NIL;
END m_toString_0__p_rT;

