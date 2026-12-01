(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp*)

(*jclass BasicEmail extends Object implements EmailInterface*)
TYPE
  BasicEmail* = POINTER TO BasicEmailDesc;
  BasicEmailDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_email*: Object;
  END;
VAR
  BasicEmail__sinit: BOOLEAN;
PROCEDURE BasicEmail__clinit*();
BEGIN
    IF BasicEmail__sinit THEN RETURN END;
    BasicEmail__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicEmail__clinit;
PROCEDURE BasicEmail__initFields*(this: BasicEmail);
BEGIN
END BasicEmail__initFields;
PROCEDURE BasicEmail__init_2__pOT*(this: BasicEmail; l_emailInfo: Object; l_to: Object);
  VAR
    l_basicEmailInfo: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicEmail__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        l_basicEmailInfo := jm_getBasicEmailInfo_0__h__cEmailInfo(l_emailInfo);
        IF jr_exc # NIL THEN RETURN END;
        this.f_email := AbEmail__new_7__hTTTTTTT(jm_getSmtpServer_0__h__cEmailServerConfigurationInterface(jm_getEmailServerConfigurationInterface_0__h__cBasicEmailInfo(l_basicEmailInfo)), jm_getAccountName_0__h__cEmailServerConfigurationInterface(jm_getEmailServerConfigurationInterface_0__h__cBasicEmailInfo(l_basicEmailInfo)), l_to, jm_getSubject_0__h__cBasicEmailInfo(l_basicEmailInfo), jm_getTextBody_0__h__cBasicEmailInfo(l_basicEmailInfo), jm_getHtmlAttachment_0__h__cEmailInfo(l_emailInfo), jm_getContentBase_0__h__cEmailInfo(l_emailInfo));
        IF jr_exc # NIL THEN RETURN END;
END BasicEmail__init_2__pOT;
PROCEDURE BasicEmail__new_2__pOT*(l_emailInfo: Object; l_to: Object): Object;
  VAR this: BasicEmail;
BEGIN
    BasicEmail__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicEmail__init_2__pOT(this, l_emailInfo, l_to);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicEmail__new_2__pOT;
PROCEDURE (VAR this: BasicEmailDesc) m_getEmail_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_Email(jm_getEmail_0__h__cAbEmail(this.f_email));
    RETURN NIL;
END m_getEmail_0__p_rO;
PROCEDURE (VAR this: BasicEmailDesc) m_getMimeMessage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getMimeMessage_0__h__cAbEmail(this.f_email);
    RETURN NIL;
END m_getMimeMessage_0__p_rO;
PROCEDURE (VAR this: BasicEmailDesc) m_getDebugInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_getDebugInfo_0__h__cAbEmail(this.f_email);
    RETURN NIL;
END m_getDebugInfo_0__p_rT;
PROCEDURE (VAR this: BasicEmailDesc) m_log_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_log_0__h__cAbEmail(this.f_email);
    RETURN NIL;
END m_log_0__p_rT;
PROCEDURE (VAR this: BasicEmailDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toHashMap_0__h__cAbEmail(this.f_email);
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: BasicEmailDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toXmlNode_1__hO__cAbEmail(this.f_email, l_document);
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: BasicEmailDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN jm_toXmlDoc_0__h__cAbEmail(this.f_email);
    RETURN NIL;
END m_toXmlDoc_0__p_rO;

