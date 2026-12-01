(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlValueInput extends HtmlInput*)
TYPE
  HtmlValueInput* = POINTER TO HtmlValueInputDesc;
  HtmlValueInputDesc* = EXTENSIBLE RECORD (HtmlInputDesc)
    f_value*: Object;
    f_VALUE*: Object;
  END;
VAR
  HtmlValueInput__sinit: BOOLEAN;
PROCEDURE HtmlValueInput__clinit*();
BEGIN
    IF HtmlValueInput__sinit THEN RETURN END;
    HtmlValueInput__sinit := TRUE;
    HtmlInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlValueInput__clinit;
PROCEDURE HtmlValueInput__initFields*(this: HtmlValueInput);
BEGIN
    this.f_VALUE := jr_str("VALUE");
    IF jr_exc # NIL THEN RETURN END;
END HtmlValueInput__initFields;
PROCEDURE HtmlValueInput__init_5__pTTTTT*(this: HtmlValueInput; l_before: Object; l_type: Object; l_name: Object; l_value: Object; l_after: Object);
  VAR
    l_stringUtil: Object;
BEGIN
        HtmlInput__init_4__hTTTT(this, l_before, l_type, l_name, l_after);
        IF jr_exc # NIL THEN RETURN END;
        HtmlValueInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_stringUtil := StringUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        this.f_value := jgetf_EMPTY_STRING__cStringUtil(l_stringUtil);
        IF jr_exc # NIL THEN RETURN END;
        HtmlValueInput__u_addAttribute_2__hTT(this, this.f_VALUE, l_value);
        IF jr_exc # NIL THEN RETURN END;
END HtmlValueInput__init_5__pTTTTT;
PROCEDURE HtmlValueInput__new_5__pTTTTT*(l_before: Object; l_type: Object; l_name: Object; l_value: Object; l_after: Object): Object;
  VAR this: HtmlValueInput;
BEGIN
    HtmlValueInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlValueInput__init_5__pTTTTT(this, l_before, l_type, l_name, l_value, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlValueInput__new_5__pTTTTT;

