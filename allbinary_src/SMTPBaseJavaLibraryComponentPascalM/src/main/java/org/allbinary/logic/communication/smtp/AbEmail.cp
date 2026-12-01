(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp*)

(*jclass AbEmail extends Object implements EmailInterface*)
TYPE
  AbEmail* = POINTER TO AbEmailDesc;
  AbEmailDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_email*: Object;
  END;
VAR
  AbEmail__sinit: BOOLEAN;
PROCEDURE AbEmail__clinit*();
BEGIN
    IF AbEmail__sinit THEN RETURN END;
    AbEmail__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AbEmail__clinit;
PROCEDURE AbEmail__initFields*(this: AbEmail);
BEGIN
END AbEmail__initFields;
PROCEDURE AbEmail__init_7__pTTTTTTT*(this: AbEmail; l_server: Object; l_from: Object; l_to: Object; l_subject: Object; l_textBody: Object; l_htmlAttachment: Object; l_contentBase: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AbEmail__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            this.f_email := Email__new_8__hTTTTTTTZ(l_from, l_to, l_subject, l_server, l_textBody, l_htmlAttachment, l_contentBase, TRUE);
            IF jr_exc # NIL THEN RETURN END;
        ELSE
            this.f_email := Email__new_7__hTTTTTTT(l_from, l_to, l_subject, l_server, l_textBody, l_htmlAttachment, l_contentBase);
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END AbEmail__init_7__pTTTTTTT;
PROCEDURE AbEmail__new_7__pTTTTTTT*(l_server: Object; l_from: Object; l_to: Object; l_subject: Object; l_textBody: Object; l_htmlAttachment: Object; l_contentBase: Object): Object;
  VAR this: AbEmail;
BEGIN
    AbEmail__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AbEmail__init_7__pTTTTTTT(this, l_server, l_from, l_to, l_subject, l_textBody, l_htmlAttachment, l_contentBase);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AbEmail__new_7__pTTTTTTT;
PROCEDURE (VAR this: AbEmailDesc) m_getMimeMessage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getMimeMessage_0__h__cEmail(this.f_email);
    RETURN NIL;
END m_getMimeMessage_0__p_rO;
PROCEDURE (VAR this: AbEmailDesc) m_getDebugInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getDebugInfo_0__h__cEmail(this.f_email);
    RETURN NIL;
END m_getDebugInfo_0__p_rT;
PROCEDURE (VAR this: AbEmailDesc) m_log_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_log_0__h__cEmail(this.f_email);
    RETURN NIL;
END m_log_0__p_rT;
PROCEDURE (VAR this: AbEmailDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toHashMap_0__h__cEmail(this.f_email);
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: AbEmailDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toXmlNode_1__hO__cEmail(this.f_email, l_document);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: AbEmailDesc) m_getEmail_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_Email(this.f_email);
    RETURN NIL;
END m_getEmail_0__p_rO;
PROCEDURE (VAR this: AbEmailDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toXmlDoc_0__h__cEmail(this.f_email);
    RETURN NIL;
END m_toXmlDoc_0__p_rO;

