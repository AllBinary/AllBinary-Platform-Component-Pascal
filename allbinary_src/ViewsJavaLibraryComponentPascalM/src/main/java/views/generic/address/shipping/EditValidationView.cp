(* Generated Code Do Not Modify *)
(*jpackage views.generic.address.shipping*)

(*jclass EditValidationView extends ShippingAddressView implements ValidationComponentInterface*)
TYPE
  EditValidationView* = POINTER TO EditValidationViewDesc;
  EditValidationViewDesc* = EXTENSIBLE RECORD (ShippingAddressViewDesc)
    f_value*: Object;
  END;
VAR
  EditValidationView__sinit: BOOLEAN;
PROCEDURE EditValidationView__clinit*();
BEGIN
    IF EditValidationView__sinit THEN RETURN END;
    EditValidationView__sinit := TRUE;
    ShippingAddressView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EditValidationView__clinit;
PROCEDURE EditValidationView__initFields*(this: EditValidationView);
BEGIN
END EditValidationView__initFields;
PROCEDURE EditValidationView__init_1__pO*(this: EditValidationView; l_transformInfoInterface: Object);
  VAR
    l_httpTransformInfoInterface: Object;
BEGIN
        ShippingAddressView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        EditValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        l_httpTransformInfoInterface := jcast_TransformInfoHttpInterface(EditValidationView__u_getTransformInfoInterface_0__h(this));
        IF jr_exc # NIL THEN RETURN END;
        this.f_value := jm_getParameter_1__hT(jm_getRequest_0__h__cPageContext(jm_getPageContext_0__h__cTransformInfoHttpInterface(l_httpTransformInfoInterface)), StreetAddressData__sget_ID());
        IF jr_exc # NIL THEN RETURN END;
END EditValidationView__init_1__pO;
PROCEDURE EditValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: EditValidationView;
BEGIN
    EditValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EditValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EditValidationView__new_1__pO;
PROCEDURE (VAR this: EditValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_billingAddressesEntity: Object;
BEGIN
        IF (jm_getUserName_0__h__cWeblisketSession(EditValidationView__u_getWeblisketSession_0__h(this.jself)) # NIL) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_billingAddressesEntity := ShippingAddressesEntity__new_1__hT(jm_getUserName_0__h__cWeblisketSession(EditValidationView__u_getWeblisketSession_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        this.f_streetAddress := jm_get_1__hO__cShippingAddressesEntity(l_billingAddressesEntity, Integer__new_1__hT(this.f_value));
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_streetAddress = NIL) THEN
            RETURN FALSE;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_isValid_0__h__cStreetAddress(this.f_streetAddress);
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_validationInfo_0__h__cStreetAddress(this.f_streetAddress);
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: EditValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: EditValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN EditValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

