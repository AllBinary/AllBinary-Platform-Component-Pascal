(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass AddValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  AddValidationView* = POINTER TO AddValidationViewDesc;
  AddValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
  END;
VAR
  AddValidationView__sinit: BOOLEAN;
PROCEDURE AddValidationView__clinit*();
BEGIN
    IF AddValidationView__sinit THEN RETURN END;
    AddValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AddValidationView__clinit;
PROCEDURE AddValidationView__initFields*(this: AddValidationView);
BEGIN
END AddValidationView__initFields;
PROCEDURE AddValidationView__init_1__pO*(this: AddValidationView; l_transformInfoInterface: Object);
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AddValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END AddValidationView__init_1__pO;
PROCEDURE AddValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: AddValidationView;
BEGIN
    AddValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AddValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AddValidationView__new_1__pO;
PROCEDURE (VAR this: AddValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        this.f_streetAddress := StreetAddress__new_1__hO(AddValidationView__u_getRequest_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_isValid_0__h__cStreetAddress(this.f_streetAddress) = FALSE) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: AddValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_validationInfo_0__h__cStreetAddress(this.f_streetAddress);
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: AddValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: AddValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: AddValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN AddValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

