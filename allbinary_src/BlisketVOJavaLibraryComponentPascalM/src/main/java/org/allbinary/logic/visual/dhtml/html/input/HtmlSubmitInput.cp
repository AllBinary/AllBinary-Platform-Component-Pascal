(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlSubmitInput extends HtmlValueInput*)
TYPE
  HtmlSubmitInput* = POINTER TO HtmlSubmitInputDesc;
  HtmlSubmitInputDesc* = EXTENSIBLE RECORD (HtmlValueInputDesc)
  END;
VAR
  HtmlSubmitInput__sinit: BOOLEAN;
PROCEDURE HtmlSubmitInput__clinit*();
BEGIN
    IF HtmlSubmitInput__sinit THEN RETURN END;
    HtmlSubmitInput__sinit := TRUE;
    HtmlValueInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlSubmitInput__clinit;
PROCEDURE HtmlSubmitInput__initFields*(this: HtmlSubmitInput);
BEGIN
END HtmlSubmitInput__initFields;
PROCEDURE HtmlSubmitInput__init_4__pTTTT*(this: HtmlSubmitInput; l_before: Object; l_name: Object; l_value: Object; l_after: Object);
BEGIN
        HtmlValueInput__init_5__hTTTTT(this, l_before, jgetf_SUBMIT__cHtmlInputData(HtmlInputData__s_getInstance_0__h()), l_name, l_value, l_after);
        IF jr_exc # NIL THEN RETURN END;
        HtmlSubmitInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HtmlSubmitInput__init_4__pTTTT;
PROCEDURE HtmlSubmitInput__new_4__pTTTT*(l_before: Object; l_name: Object; l_value: Object; l_after: Object): Object;
  VAR this: HtmlSubmitInput;
BEGIN
    HtmlSubmitInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlSubmitInput__init_4__pTTTT(this, l_before, l_name, l_value, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlSubmitInput__new_4__pTTTT;

