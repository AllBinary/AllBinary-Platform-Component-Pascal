(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.validate*)

(*jclass Validation extends Object implements ValidationInterface*)
TYPE
  Validation* = POINTER TO ValidationDesc;
  ValidationDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  Validation__sinit: BOOLEAN;
PROCEDURE Validation__clinit*();
BEGIN
    IF Validation__sinit THEN RETURN END;
    Validation__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END Validation__clinit;
PROCEDURE Validation__initFields*(this: Validation);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Validation__initFields;
PROCEDURE Validation__init_0__p*(this: Validation);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Validation__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END Validation__init_0__p;
PROCEDURE Validation__new_0__p*(): Object;
  VAR this: Validation;
BEGIN
    Validation__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Validation__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Validation__new_0__p;
PROCEDURE (VAR this: ValidationDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: ValidationDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: ValidationDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: ValidationDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_validationInfo_0__p_rT;

