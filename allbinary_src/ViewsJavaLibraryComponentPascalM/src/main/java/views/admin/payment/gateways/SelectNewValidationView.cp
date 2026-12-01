(* Generated Code Do Not Modify *)
(*jpackage views.admin.payment.gateways*)

(*jclass SelectNewValidationView extends HttpStoreComponentView implements ValidationComponentInterface*)
TYPE
  SelectNewValidationView* = POINTER TO SelectNewValidationViewDesc;
  SelectNewValidationViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
  END;
VAR
  SelectNewValidationView__sinit: BOOLEAN;
PROCEDURE SelectNewValidationView__clinit*();
BEGIN
    IF SelectNewValidationView__sinit THEN RETURN END;
    SelectNewValidationView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SelectNewValidationView__clinit;
PROCEDURE SelectNewValidationView__initFields*(this: SelectNewValidationView);
BEGIN
END SelectNewValidationView__initFields;
PROCEDURE SelectNewValidationView__init_1__pO*(this: SelectNewValidationView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        SelectNewValidationView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SelectNewValidationView__init_1__pO;
PROCEDURE SelectNewValidationView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: SelectNewValidationView;
BEGIN
    SelectNewValidationView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SelectNewValidationView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SelectNewValidationView__new_1__pO;
PROCEDURE (VAR this: SelectNewValidationViewDesc) m_isValid_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN NIL;
END m_isValid_0__p_rO;
PROCEDURE (VAR this: SelectNewValidationViewDesc) m_toValidationInfoDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoDoc_0__p_rO;
PROCEDURE (VAR this: SelectNewValidationViewDesc) m_toValidationInfoNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toValidationInfoNode_1__pO_rO;
PROCEDURE (VAR this: SelectNewValidationViewDesc) m_validationInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jr_str("validationInfo")));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_validationInfo_0__p_rT;
PROCEDURE (VAR this: SelectNewValidationViewDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;
PROCEDURE (VAR this: SelectNewValidationViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: SelectNewValidationViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_view_0__h__cSelectNewView(SelectNewView__new_1__hO(SelectNewValidationView__u_getTransformInfoInterface_0__h(this.jself)));
    RETURN NIL;
END m_view_0__p_rT;
PROCEDURE (VAR this: SelectNewValidationViewDesc) m_getTransformInfoInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN SelectNewValidationView__super_getTransformInfoInterface_0__h(this.jself);
    RETURN NIL;
END m_getTransformInfoInterface_0__p_rO;

