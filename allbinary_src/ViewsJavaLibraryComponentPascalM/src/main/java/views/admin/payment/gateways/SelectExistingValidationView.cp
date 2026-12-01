(* Generated Code Do Not Modify *)
(*jpackage views.admin.payment.gateways*)

(*jclass SelectExistingValidationView extends HttpStoreComponentView implements ValidationComponentInterface*)
TYPE
  SelectExistingValidationView* = POINTER TO SelectExistingValidationViewDesc;
  SelectExistingValidationViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
  END;
VAR
  SelectExistingValidationView__sinit: BOOLEAN;
PROCEDURE SelectExistingValidationView__clinit*();
BEGIN
    IF SelectExistingValidationView__sinit THEN RETURN END;
    SelectExistingValidationView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectExistingValidationView__clinit;
PROCEDURE SelectExistingValidationView__initFields*(this: SelectExistingValidationView);
BEGIN
END SelectExistingValidationView__initFields;
PROCEDURE SelectExistingValidationView__init_1__pO*(this: SelectExistingValidationView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        SelectExistingValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SelectExistingValidationView__init_1__pO;
PROCEDURE SelectExistingValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: SelectExistingValidationView;
BEGIN
    SelectExistingValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectExistingValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectExistingValidationView__new_1__pO;
PROCEDURE (VAR this: SelectExistingValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: SelectExistingValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: SelectExistingValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: SelectExistingValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("validationInfo")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: SelectExistingValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: SelectExistingValidationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: SelectExistingValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_0__h__cSelectExistingView(SelectExistingView__new_1__hO(SelectExistingValidationView__u_getTransformInfoInterface_0__h(this.jself)));
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: SelectExistingValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN SelectExistingValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

