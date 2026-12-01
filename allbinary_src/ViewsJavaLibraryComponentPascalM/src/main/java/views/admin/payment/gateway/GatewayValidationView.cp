(* Generated Code Do Not Modify *)
(*jpackage views.admin.payment.gateway*)

(*jclass GatewayValidationView extends HttpStoreComponentView implements ValidationComponentInterface*)
TYPE
  GatewayValidationView* = POINTER TO GatewayValidationViewDesc;
  GatewayValidationViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
  END;
VAR
  GatewayValidationView__sinit: BOOLEAN;
PROCEDURE GatewayValidationView__clinit*();
BEGIN
    IF GatewayValidationView__sinit THEN RETURN END;
    GatewayValidationView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GatewayValidationView__clinit;
PROCEDURE GatewayValidationView__initFields*(this: GatewayValidationView);
BEGIN
END GatewayValidationView__initFields;
PROCEDURE GatewayValidationView__init_1__pO*(this: GatewayValidationView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        GatewayValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END GatewayValidationView__init_1__pO;
PROCEDURE GatewayValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: GatewayValidationView;
BEGIN
    GatewayValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GatewayValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GatewayValidationView__new_1__pO;
PROCEDURE (VAR this: GatewayValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: GatewayValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: GatewayValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: GatewayValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("validationInfo")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: GatewayValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: GatewayValidationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: GatewayValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_0__h__cGatewayView(GatewayView__new_1__hO(GatewayValidationView__u_getTransformInfoInterface_0__h(this.jself)));
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: GatewayValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN GatewayValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

