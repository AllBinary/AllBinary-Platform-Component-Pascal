(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlTextInput extends HtmlLengthInput*)
TYPE
  HtmlTextInput* = POINTER TO HtmlTextInputDesc;
  HtmlTextInputDesc* = EXTENSIBLE RECORD (HtmlLengthInputDesc)
  END;
VAR
  HtmlTextInput__sinit: BOOLEAN;
PROCEDURE HtmlTextInput__clinit*();
BEGIN
    IF HtmlTextInput__sinit THEN RETURN END;
    HtmlTextInput__sinit := TRUE;
    HtmlLengthInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlTextInput__clinit;
PROCEDURE HtmlTextInput__initFields*(this: HtmlTextInput);
BEGIN
END HtmlTextInput__initFields;
PROCEDURE HtmlTextInput__init_4__pTTTT*(this: HtmlTextInput; l_before: Object; l_name: Object; l_value: Object; l_after: Object);
BEGIN
        HtmlLengthInput__init_5__hTTTTT(this, l_before, jgetf_TEXT__cHtmlInputData(HtmlInputData__s_getInstance_0__h()), l_name, l_value, l_after);
        IF jr_exc # NIL THEN RETURN END;
        HtmlTextInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        HtmlTextInput__u_setSize_1__hO(this, Integer__new_1__hI(19));
        IF jr_exc # NIL THEN RETURN END;
        HtmlTextInput__u_setMaxLength_1__hO(this, Integer__new_1__hI(60));
        IF jr_exc # NIL THEN RETURN END;
END HtmlTextInput__init_4__pTTTT;
PROCEDURE HtmlTextInput__new_4__pTTTT*(l_before: Object; l_name: Object; l_value: Object; l_after: Object): Object;
  VAR this: HtmlTextInput;
BEGIN
    HtmlTextInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlTextInput__init_4__pTTTT(this, l_before, l_name, l_value, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlTextInput__new_4__pTTTT;

