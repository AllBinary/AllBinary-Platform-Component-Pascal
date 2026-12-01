(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlRadioInput extends HtmlValueInput*)
TYPE
  HtmlRadioInput* = POINTER TO HtmlRadioInputDesc;
  HtmlRadioInputDesc* = EXTENSIBLE RECORD (HtmlValueInputDesc)
    f_CHECKED*: Object;
  END;
VAR
  HtmlRadioInput__sinit: BOOLEAN;
PROCEDURE HtmlRadioInput__clinit*();
BEGIN
    IF HtmlRadioInput__sinit THEN RETURN END;
    HtmlRadioInput__sinit := TRUE;
    HtmlValueInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlRadioInput__clinit;
PROCEDURE HtmlRadioInput__initFields*(this: HtmlRadioInput);
BEGIN
    this.f_CHECKED := jr_str("checked");
    IF jr_exc # NIL THEN RETURN END;
END HtmlRadioInput__initFields;
PROCEDURE HtmlRadioInput__init_4__pTTTT*(this: HtmlRadioInput; l_before: Object; l_name: Object; l_value: Object; l_after: Object);
BEGIN
        HtmlValueInput__init_5__hTTTTT(this, l_before, jgetf_RADIO__cHtmlInputData(HtmlInputData__s_getInstance_0__h()), l_name, l_value, l_after);
        IF jr_exc # NIL THEN RETURN END;
        HtmlRadioInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HtmlRadioInput__init_4__pTTTT;
PROCEDURE HtmlRadioInput__new_4__pTTTT*(l_before: Object; l_name: Object; l_value: Object; l_after: Object): Object;
  VAR this: HtmlRadioInput;
BEGIN
    HtmlRadioInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlRadioInput__init_4__pTTTT(this, l_before, l_name, l_value, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlRadioInput__new_4__pTTTT;
PROCEDURE (VAR this: HtmlRadioInputDesc) m_setSelected_0__p_rV*(), EXTENSIBLE;
BEGIN
        HtmlRadioInput__super_addAttribute_2__hTT(this.jself, this.f_CHECKED, jgetf_TRUE_STRING__cBooleanFactory(BooleanFactory__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN END;
END m_setSelected_0__p_rV;

