(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.control.validate*)

(*jclass GenericValidator extends ValidatorBase*)
TYPE
  GenericValidator* = POINTER TO GenericValidatorDesc;
  GenericValidatorDesc* = EXTENSIBLE RECORD (ValidatorBaseDesc)
  END;
VAR
  GenericValidator__sinit: BOOLEAN;
PROCEDURE GenericValidator__clinit*();
BEGIN
    IF GenericValidator__sinit THEN RETURN END;
    GenericValidator__sinit := TRUE;
    ValidatorBase__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GenericValidator__clinit;
PROCEDURE GenericValidator__initFields*(this: GenericValidator);
BEGIN
END GenericValidator__initFields;
PROCEDURE GenericValidator__init_0__p*(this: GenericValidator);
BEGIN
    ValidatorBase__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GenericValidator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END GenericValidator__init_0__p;
PROCEDURE GenericValidator__new_0__p*(): Object;
  VAR this: GenericValidator;
BEGIN
    GenericValidator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GenericValidator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GenericValidator__new_0__p;
PROCEDURE (VAR this: GenericValidatorDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: GenericValidatorDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;

