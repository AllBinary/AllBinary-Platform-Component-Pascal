(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp*)

(*jclass Email extends Object implements EmailInterface*)
TYPE
  Email* = POINTER TO EmailDesc;
  EmailDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_msg*: Object;
    f_properties*: Object;
    f_bs*: Object;
    f_isDebug*: BOOLEAN;
  END;
VAR
  Email__sinit: BOOLEAN;
  Email__sv_DEBUG*: Object;
  Email__sv_SMTP_HOST*: Object;
  Email__sv_SMTP_PORT*: Object;
  Email__sv_SMTP_USER*: Object;
  Email__sv_SMTP_RETURN_ADDRESS*: Object;
  Email__sv_SMTP_LOCAL_HOST*: Object;
PROCEDURE Email__sget_DEBUG*(): Object; BEGIN Email__clinit(); RETURN Email__sv_DEBUG END Email__sget_DEBUG;
PROCEDURE Email__sset_DEBUG*(v: Object): Object; BEGIN Email__clinit(); Email__sv_DEBUG := v; RETURN v END Email__sset_DEBUG;
PROCEDURE Email__sget_SMTP_HOST*(): Object; BEGIN Email__clinit(); RETURN Email__sv_SMTP_HOST END Email__sget_SMTP_HOST;
PROCEDURE Email__sset_SMTP_HOST*(v: Object): Object; BEGIN Email__clinit(); Email__sv_SMTP_HOST := v; RETURN v END Email__sset_SMTP_HOST;
PROCEDURE Email__sget_SMTP_PORT*(): Object; BEGIN Email__clinit(); RETURN Email__sv_SMTP_PORT END Email__sget_SMTP_PORT;
PROCEDURE Email__sset_SMTP_PORT*(v: Object): Object; BEGIN Email__clinit(); Email__sv_SMTP_PORT := v; RETURN v END Email__sset_SMTP_PORT;
PROCEDURE Email__sget_SMTP_USER*(): Object; BEGIN Email__clinit(); RETURN Email__sv_SMTP_USER END Email__sget_SMTP_USER;
PROCEDURE Email__sset_SMTP_USER*(v: Object): Object; BEGIN Email__clinit(); Email__sv_SMTP_USER := v; RETURN v END Email__sset_SMTP_USER;
PROCEDURE Email__sget_SMTP_RETURN_ADDRESS*(): Object; BEGIN Email__clinit(); RETURN Email__sv_SMTP_RETURN_ADDRESS END Email__sget_SMTP_RETURN_ADDRESS;
PROCEDURE Email__sset_SMTP_RETURN_ADDRESS*(v: Object): Object; BEGIN Email__clinit(); Email__sv_SMTP_RETURN_ADDRESS := v; RETURN v END Email__sset_SMTP_RETURN_ADDRESS;
PROCEDURE Email__sget_SMTP_LOCAL_HOST*(): Object; BEGIN Email__clinit(); RETURN Email__sv_SMTP_LOCAL_HOST END Email__sget_SMTP_LOCAL_HOST;
PROCEDURE Email__sset_SMTP_LOCAL_HOST*(v: Object): Object; BEGIN Email__clinit(); Email__sv_SMTP_LOCAL_HOST := v; RETURN v END Email__sset_SMTP_LOCAL_HOST;
PROCEDURE Email__clinit*();
BEGIN
    IF Email__sinit THEN RETURN END;
    Email__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    Email__sv_DEBUG := jr_str("mail.debug");
    IF jr_exc # NIL THEN RETURN END;
    Email__sv_SMTP_HOST := jr_str("mail.smtp.host");
    IF jr_exc # NIL THEN RETURN END;
    Email__sv_SMTP_PORT := jr_str("mail.smtp.port");
    IF jr_exc # NIL THEN RETURN END;
    Email__sv_SMTP_USER := jr_str("mail.smtp.user");
    IF jr_exc # NIL THEN RETURN END;
    Email__sv_SMTP_RETURN_ADDRESS := jr_str("mail.from");
    IF jr_exc # NIL THEN RETURN END;
    Email__sv_SMTP_LOCAL_HOST := jr_str("mail.smtp.localhost");
    IF jr_exc # NIL THEN RETURN END;
END Email__clinit;
PROCEDURE Email__initFields*(this: Email);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END Email__initFields;
PROCEDURE Email__init_7__pTTTTTTT*(this: Email; l_from: Object; l_to: Object; l_subject: Object; l_server: Object; l_textBody: Object; l_htmlAttachment: Object; l_contentBase: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Email__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_isDebug := FALSE;
        Email__u_init_7__hTTTTTTT(this, l_from, l_to, l_subject, l_server, l_textBody, l_htmlAttachment, l_contentBase);
        IF jr_exc # NIL THEN RETURN END;
END Email__init_7__pTTTTTTT;
PROCEDURE Email__new_7__pTTTTTTT*(l_from: Object; l_to: Object; l_subject: Object; l_server: Object; l_textBody: Object; l_htmlAttachment: Object; l_contentBase: Object): Object;
  VAR this: Email;
BEGIN
    Email__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Email__init_7__pTTTTTTT(this, l_from, l_to, l_subject, l_server, l_textBody, l_htmlAttachment, l_contentBase);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Email__new_7__pTTTTTTT;
PROCEDURE Email__init_8__pTTTTTTTZ*(this: Email; l_from: Object; l_to: Object; l_subject: Object; l_server: Object; l_textBody: Object; l_htmlAttachment: Object; l_contentBase: Object; l_isDebug: BOOLEAN);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    Email__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_isDebug := l_isDebug;
        Email__u_init_7__hTTTTTTT(this, l_from, l_to, l_subject, l_server, l_textBody, l_htmlAttachment, l_contentBase);
        IF jr_exc # NIL THEN RETURN END;
END Email__init_8__pTTTTTTTZ;
PROCEDURE Email__new_8__pTTTTTTTZ*(l_from: Object; l_to: Object; l_subject: Object; l_server: Object; l_textBody: Object; l_htmlAttachment: Object; l_contentBase: Object; l_isDebug: BOOLEAN): Object;
  VAR this: Email;
BEGIN
    Email__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    Email__init_8__pTTTTTTTZ(this, l_from, l_to, l_subject, l_server, l_textBody, l_htmlAttachment, l_contentBase, l_isDebug);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END Email__new_8__pTTTTTTTZ;
PROCEDURE (VAR this: EmailDesc) m_init_7__pTTTTTTT_rV*(l_from: Object; l_to: Object; l_subject: Object; l_server: Object; l_textBody: Object; l_htmlAttachment: Object; l_contentBase: Object), EXTENSIBLE;
  VAR
    l_stringValidationUtil: Object;
    l_mimeBodyParts: JObjArray;
    l_internetHeaders: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N74717: Object;
    jexc_N74717: Object;
    jtbrk_N74717: BOOLEAN;
    jtcont_N74717: BOOLEAN;
  PROCEDURE ^ jif_N74795(): INTEGER;
  PROCEDURE ^ jtry_N74717();
  PROCEDURE jif_N74795(): INTEGER;
  BEGIN
    IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_htmlAttachment)) THEN RETURN 2 ELSE RETURN 1 END;
  END jif_N74795;
  PROCEDURE jtry_N74717();
  BEGIN
            l_stringValidationUtil := StringValidationUtil__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_mimeBodyParts := jr_newObjArray(jif_N74795());
            IF jr_exc # NIL THEN RETURN END;
            l_mimeBodyParts.a[0] := MimeBodyPart__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setText_1__hT(l_mimeBodyParts.a[0], l_textBody);
            IF jr_exc # NIL THEN RETURN END;
            IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_htmlAttachment)) THEN
                l_internetHeaders := InternetHeaders__new_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_addHeader_2__hTT__cInternetHeaders(l_internetHeaders, jr_str("Content-Type"), jr_str("text/html"));
                IF jr_exc # NIL THEN RETURN END;
                IF (~jm_isEmpty_1__hT__cStringValidationUtil(l_stringValidationUtil, l_contentBase)) THEN
                    jm_addHeader_2__hTT__cInternetHeaders(l_internetHeaders, jr_str("Content-Base"), l_contentBase);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_mimeBodyParts.a[1] := MimeBodyPart__new_2__hOAB(l_internetHeaders, jm_getBytes_0__h__cString(l_htmlAttachment));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            Email__u_init_8__hTOAOAOAOAOTAO(this.jself, l_server, jcast_Authenticator(NIL), jr_putObj(jr_newObjArray(1), 0, InternetAddress__new_1__hT(l_from)), jr_putObj(jr_newObjArray(1), 0, InternetAddress__new_1__hT(l_to)), jr_toObjArray(NIL), jr_toObjArray(NIL), l_subject, l_mimeBodyParts);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N74717;
BEGIN
        jtbrk_N74717 := FALSE; jtcont_N74717 := FALSE; jres_N74717 := NIL;
        jtry_N74717(); jres_N74717 := jr_takeExc();
        IF jres_N74717 # NIL THEN
            jexc_N74717 := jr_excObj(jres_N74717);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N74717) THEN
                l_e := jexc_N74717;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN END;
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), this.jself, jr_str("emailConstructor"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N74717);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_init_7__pTTTTTTT_rV;
PROCEDURE (VAR this: EmailDesc) m_init_8__pTOAOAOAOAOTAO_rV*(l_server: Object; l_authenticator: Object; l_addresses_from: JObjArray; l_addresses_to: JObjArray; l_addresses_cc: JObjArray; l_addresses_bcc: JObjArray; l_subject: Object; l_mimeBodyParts: JObjArray), EXTENSIBLE;
  VAR
    l_hostName: Object;
    l_e: Object;
    l_session: Object;
    l_printStream: Object;
    l_mimeMultipart: Object;
    l_i: INTEGER;
    jres_N75842: Object;
    jexc_N75842: Object;
    jtbrk_N75842: BOOLEAN;
    jtcont_N75842: BOOLEAN;
  PROCEDURE jtry_N75842();
  BEGIN
            l_hostName := jgetf_EMPTY_STRING__cStringUtil(StringUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            IF jm_isEmpty_1__hT__cStringValidationUtil(StringValidationUtil__s_getInstance_0__h(), l_hostName) THEN
                IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                    jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Unable to get HostName so using fake"), this.jself, jr_str("init()"));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jm_put_2__hTT__cProperties(this.f_properties, Email__sget_SMTP_LOCAL_HOST(), jr_str("FakeHostName"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N75842;
BEGIN
        this.f_properties := Properties__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        jm_put_2__hTT__cProperties(this.f_properties, Email__sget_SMTP_HOST(), l_server);
        IF jr_exc # NIL THEN RETURN END;
        jtbrk_N75842 := FALSE; jtcont_N75842 := FALSE; jres_N75842 := NIL;
        jtry_N75842(); jres_N75842 := jr_takeExc();
        IF jres_N75842 # NIL THEN
            jexc_N75842 := jr_excObj(jres_N75842);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N75842) THEN
                l_e := jexc_N75842;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jr_str("Continuing on Exception: Unable to get HostName"), this.jself, jr_str("init()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cProperties(this.f_properties, Email__sget_SMTP_LOCAL_HOST(), jr_str("FakeHostName"));
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N75842);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF this.f_isDebug THEN
            jm_put_2__hTT__cProperties(this.f_properties, Email__sget_DEBUG(), jr_str("true"));
            IF jr_exc # NIL THEN RETURN END;
        END;
        l_session := Session__s_getInstance_2__hOO(this.f_properties, l_authenticator);
        IF jr_exc # NIL THEN RETURN END;
        IF this.f_isDebug THEN
            jm_setDebug_1__hZ__cSession(l_session, TRUE);
            IF jr_exc # NIL THEN RETURN END;
            this.f_bs := ByteArrayOutputStream__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_printStream := PrintStream__new_1__hO(this.f_bs);
            IF jr_exc # NIL THEN RETURN END;
            jm_setDebugOut_1__hO__cSession(l_session, l_printStream);
            IF jr_exc # NIL THEN RETURN END;
        END;
        this.f_msg := MimeMessage__new_1__hO(l_session);
        IF jr_exc # NIL THEN RETURN END;
        jm_addFrom_1__hAO__cMimeMessage(this.f_msg, l_addresses_from);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRecipients_2__hTAO__cMimeMessage(this.f_msg, jgetf_TO(Message__sget_RecipientType()), l_addresses_to);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRecipients_2__hTAO__cMimeMessage(this.f_msg, jgetf_CC(Message__sget_RecipientType()), l_addresses_cc);
        IF jr_exc # NIL THEN RETURN END;
        jm_setRecipients_2__hTAO__cMimeMessage(this.f_msg, jgetf_BCC(Message__sget_RecipientType()), l_addresses_bcc);
        IF jr_exc # NIL THEN RETURN END;
        jm_setSubject_1__hT__cMimeMessage(this.f_msg, l_subject);
        IF jr_exc # NIL THEN RETURN END;
        l_mimeMultipart := MimeMultipart__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_i := 0;
        WHILE (l_i < jr_alen(l_mimeBodyParts)) DO
            IF jr_exc # NIL THEN RETURN END;
            jm_addBodyPart_1__hO__cMimeMultipart(l_mimeMultipart, l_mimeBodyParts.a[l_i]);
            IF jr_exc # NIL THEN RETURN END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_setContent_1__hO__cMimeMessage(this.f_msg, l_mimeMultipart);
        IF jr_exc # NIL THEN RETURN END;
END m_init_8__pTOAOAOAOAOTAO_rV;
PROCEDURE (VAR this: EmailDesc) m_getMimeMessage_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_msg;
    RETURN NIL;
END m_getMimeMessage_0__p_rO;
PROCEDURE (VAR this: EmailDesc) m_getDebugInfo_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        IF this.f_isDebug THEN
            RETURN jr_concat(jr_str("More Logging Before This To Standard Out: "), jr_strO(String__new_1__hT(jm_toString_0__h__cByteArrayOutputStream(this.f_bs))));
        ELSE
            RETURN jr_str("Debugging Is Off");
        END;
    RETURN NIL;
END m_getDebugInfo_0__p_rT;
PROCEDURE (VAR this: EmailDesc) m_log_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(jr_strx("\nHashMap: "), jm_toString_0__h__cHashMap(Email__u_toHashMap_0__h(this.jself)));
    RETURN NIL;
END m_log_0__p_rT;
PROCEDURE (VAR this: EmailDesc) m_toHashMap_0__p_rO*(): Object, EXTENSIBLE;
  VAR
    l_hashMap: Object;
    l_addresses: JObjArray;
    l_index: INTEGER;
    l_mimeMultipart: Object;
    l_content: Object;
    l_e: Object;
    jres_N77500: Object;
    jexc_N77500: Object;
    jtbrk_N77500: BOOLEAN;
    jtcont_N77500: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N77500();
  BEGIN
            l_hashMap := jm_createHashMap_0__h__cStdUtil(StdUtil__s_getInstance_0__h());
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTT__cHashMap(l_hashMap, EmailData__sget_SERVER(), jcast_String(jm_get_1__hT__cProperties(this.f_properties, Email__sget_SMTP_HOST())));
            IF jr_exc # NIL THEN RETURN END;
            l_addresses := jm_getFrom_0__h__cMimeMessage(this.f_msg);
            IF jr_exc # NIL THEN RETURN END;
            IF (l_addresses # NIL) THEN
                l_index := 0;
                WHILE (l_index < jr_alen(l_addresses)) DO
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_2__hTT__cHashMap(l_hashMap, EmailData__sget_FROM(), jm_toString_0__h(l_addresses.a[l_index]));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_addresses := jm_getRecipients_1__hT__cMimeMessage(this.f_msg, jgetf_TO(Message__sget_RecipientType()));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_addresses # NIL) THEN
                l_index := 0;
                WHILE (l_index < jr_alen(l_addresses)) DO
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_2__hTT__cHashMap(l_hashMap, EmailData__sget_TO(), jm_toString_0__h(l_addresses.a[l_index]));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_addresses := jm_getRecipients_1__hT__cMimeMessage(this.f_msg, jgetf_CC(Message__sget_RecipientType()));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_addresses # NIL) THEN
                l_index := 0;
                WHILE (l_index < jr_alen(l_addresses)) DO
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_2__hTT__cHashMap(l_hashMap, EmailData__sget_CC(), jm_toString_0__h(l_addresses.a[l_index]));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_addresses := jm_getRecipients_1__hT__cMimeMessage(this.f_msg, jgetf_BCC(Message__sget_RecipientType()));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_addresses # NIL) THEN
                l_index := 0;
                WHILE (l_index < jr_alen(l_addresses)) DO
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_2__hTT__cHashMap(l_hashMap, EmailData__sget_BCC(), jm_toString_0__h(l_addresses.a[l_index]));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jm_put_2__hTU__cHashMap(l_hashMap, EmailData__sget_SUBJECT(), jm_getSubject_0__h__cMimeMessage(this.f_msg));
            IF jr_exc # NIL THEN RETURN END;
            l_mimeMultipart := jcast_MimeMultipart(jm_getContent_0__h__cMimeMessage(Email__uget_msg(this.jself)));
            IF jr_exc # NIL THEN RETURN END;
            IF (l_mimeMultipart # NIL) THEN
                l_index := 0;
                WHILE (l_index < jm_getCount_0__h__cMimeMultipart(l_mimeMultipart)) DO
                    IF jr_exc # NIL THEN RETURN END;
                    l_content := jcast_String(jm_getContent_0__h(jm_getBodyPart_1__hI__cMimeMultipart(l_mimeMultipart, l_index)));
                    IF jr_exc # NIL THEN RETURN END;
                    jm_put_2__hTT__cHashMap(l_hashMap, EmailData__sget_CONTENT(), l_content);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index + 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_hashMap; jret := TRUE; RETURN;
  END jtry_N77500;
BEGIN
        jtbrk_N77500 := FALSE; jtcont_N77500 := FALSE; jres_N77500 := NIL;
        jtry_N77500(); jres_N77500 := jr_takeExc();
        IF jres_N77500 # NIL THEN
            jexc_N77500 := jr_excObj(jres_N77500);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N77500) THEN
                l_e := jexc_N77500;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toHashMap()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N77500);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toHashMap_0__p_rO;
PROCEDURE (VAR this: EmailDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
BEGIN
        l_node := ModDomHelper__s_createNameValueNodes_3__hOTO(l_document, EmailData__sget_NAME(), Email__u_toHashMap_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_node;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: EmailDesc) m_toXmlDoc_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        jr_throw(Exception__new_1__hT(jgetf_NOT_IMPLEMENTED__cCommonStrings(CommonStrings__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_toXmlDoc_0__p_rO;

