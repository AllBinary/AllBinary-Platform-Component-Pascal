(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlPasswordInput extends HtmlLengthInput*)
TYPE
  HtmlPasswordInput* = POINTER TO HtmlPasswordInputDesc;
  HtmlPasswordInputDesc* = EXTENSIBLE RECORD (HtmlLengthInputDesc)
  END;
VAR
  HtmlPasswordInput__sinit: BOOLEAN;
PROCEDURE HtmlPasswordInput__clinit*();
BEGIN
    IF HtmlPasswordInput__sinit THEN RETURN END;
    HtmlPasswordInput__sinit := TRUE;
    HtmlLengthInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlPasswordInput__clinit;
PROCEDURE HtmlPasswordInput__initFields*(this: HtmlPasswordInput);
BEGIN
END HtmlPasswordInput__initFields;
PROCEDURE HtmlPasswordInput__init_4__pTTTT*(this: HtmlPasswordInput; l_before: Object; l_name: Object; l_value: Object; l_after: Object);
BEGIN
        HtmlLengthInput__init_5__hTTTTT(this, l_before, jgetf_PASSWORD__cHtmlInputData(HtmlInputData__s_getInstance_0__h()), l_name, l_value, l_after);
        IF jr_exc # NIL THEN RETURN END;
        HtmlPasswordInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        HtmlPasswordInput__u_setSize_1__hO(this, Integer__new_1__hI(32));
        IF jr_exc # NIL THEN RETURN END;
        HtmlPasswordInput__u_setMaxLength_1__hO(this, Integer__new_1__hI(128));
        IF jr_exc # NIL THEN RETURN END;
END HtmlPasswordInput__init_4__pTTTT;
PROCEDURE HtmlPasswordInput__new_4__pTTTT*(l_before: Object; l_name: Object; l_value: Object; l_after: Object): Object;
  VAR this: HtmlPasswordInput;
BEGIN
    HtmlPasswordInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlPasswordInput__init_4__pTTTT(this, l_before, l_name, l_value, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlPasswordInput__new_4__pTTTT;

