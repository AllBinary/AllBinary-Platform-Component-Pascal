(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass NewValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  NewValidationView* = POINTER TO NewValidationViewDesc;
  NewValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
  END;
VAR
  NewValidationView__sinit: BOOLEAN;
PROCEDURE NewValidationView__clinit*();
BEGIN
    IF NewValidationView__sinit THEN RETURN END;
    NewValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END NewValidationView__clinit;
PROCEDURE NewValidationView__initFields*(this: NewValidationView);
BEGIN
END NewValidationView__initFields;
PROCEDURE NewValidationView__init_1__pO*(this: NewValidationView; l_transformInfoInterface: Object);
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        NewValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END NewValidationView__init_1__pO;
PROCEDURE NewValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: NewValidationView;
BEGIN
    NewValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NewValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NewValidationView__new_1__pO;
PROCEDURE (VAR this: NewValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        this.f_streetAddress := StreetAddress__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: NewValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_str("Please contact the administrator.");
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: NewValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: NewValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: NewValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NewValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

