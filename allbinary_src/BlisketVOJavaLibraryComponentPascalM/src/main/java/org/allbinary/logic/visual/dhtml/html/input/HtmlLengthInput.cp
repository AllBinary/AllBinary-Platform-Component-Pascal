(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.dhtml.html.input*)

(*jclass HtmlLengthInput extends HtmlValueInput*)
TYPE
  HtmlLengthInput* = POINTER TO HtmlLengthInputDesc;
  HtmlLengthInputDesc* = EXTENSIBLE RECORD (HtmlValueInputDesc)
    f_MAXLENGTH*: Object;
    f_SIZE*: Object;
    f_length*: Object;
    f_size*: Object;
  END;
VAR
  HtmlLengthInput__sinit: BOOLEAN;
PROCEDURE HtmlLengthInput__clinit*();
BEGIN
    IF HtmlLengthInput__sinit THEN RETURN END;
    HtmlLengthInput__sinit := TRUE;
    HtmlValueInput__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HtmlLengthInput__clinit;
PROCEDURE HtmlLengthInput__initFields*(this: HtmlLengthInput);
BEGIN
    this.f_MAXLENGTH := jr_str("MAXLENGTH");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SIZE := jr_str("SIZE");
    IF jr_exc # NIL THEN RETURN END;
END HtmlLengthInput__initFields;
PROCEDURE HtmlLengthInput__init_5__pTTTTT*(this: HtmlLengthInput; l_before: Object; l_type: Object; l_name: Object; l_value: Object; l_after: Object);
BEGIN
        HtmlValueInput__init_5__hTTTTT(this, l_before, l_type, l_name, l_value, l_after);
        IF jr_exc # NIL THEN RETURN END;
        HtmlLengthInput__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END HtmlLengthInput__init_5__pTTTTT;
PROCEDURE HtmlLengthInput__new_5__pTTTTT*(l_before: Object; l_type: Object; l_name: Object; l_value: Object; l_after: Object): Object;
  VAR this: HtmlLengthInput;
BEGIN
    HtmlLengthInput__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HtmlLengthInput__init_5__pTTTTT(this, l_before, l_type, l_name, l_value, l_after);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HtmlLengthInput__new_5__pTTTTT;
PROCEDURE (VAR this: HtmlLengthInputDesc) m_setMaxLength_1__pO_rV*(l_length: Object), EXTENSIBLE;
BEGIN
        jr_setget(jr_alen(this.jself), String__new_1__hT(jm_toString_0__h__cInteger(l_length)));
        IF jr_exc # NIL THEN RETURN END;
        HtmlLengthInput__u_addAttribute_2__hTI(this.jself, this.f_MAXLENGTH, jr_alen(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_setMaxLength_1__pO_rV;
PROCEDURE (VAR this: HtmlLengthInputDesc) m_setSize_1__pO_rV*(l_size: Object), EXTENSIBLE;
BEGIN
        this.f_size := String__new_1__hT(jm_toString_0__h__cInteger(l_size));
        IF jr_exc # NIL THEN RETURN END;
        HtmlLengthInput__u_addAttribute_2__hTO(this.jself, this.f_MAXLENGTH, this.f_size);
        IF jr_exc # NIL THEN RETURN END;
END m_setSize_1__pO_rV;

