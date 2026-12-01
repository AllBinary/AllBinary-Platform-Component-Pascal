(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.info*)

(*jclass BasicEmailInfo extends Object*)
TYPE
  BasicEmailInfo* = POINTER TO BasicEmailInfoDesc;
  BasicEmailInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_subject*: Object;
    f_textBody*: Object;
    f_emailServerConfigurationInterface*: Object;
  END;
VAR
  BasicEmailInfo__sinit: BOOLEAN;
PROCEDURE BasicEmailInfo__clinit*();
BEGIN
    IF BasicEmailInfo__sinit THEN RETURN END;
    BasicEmailInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicEmailInfo__clinit;
PROCEDURE BasicEmailInfo__initFields*(this: BasicEmailInfo);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicEmailInfo__initFields;
PROCEDURE BasicEmailInfo__init_2__pTT*(this: BasicEmailInfo; l_subject: Object; l_textBody: Object);
  VAR
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicEmailInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        this.f_subject := l_subject;
        this.f_textBody := l_textBody;
END BasicEmailInfo__init_2__pTT;
PROCEDURE BasicEmailInfo__new_2__pTT*(l_subject: Object; l_textBody: Object): Object;
  VAR this: BasicEmailInfo;
BEGIN
    BasicEmailInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicEmailInfo__init_2__pTT(this, l_subject, l_textBody);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicEmailInfo__new_2__pTT;
PROCEDURE (VAR this: BasicEmailInfoDesc) m_getSubject_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_subject;
    RETURN NIL;
END m_getSubject_0__p_rT;
PROCEDURE (VAR this: BasicEmailInfoDesc) m_getTextBody_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_textBody;
    RETURN NIL;
END m_getTextBody_0__p_rT;
PROCEDURE (VAR this: BasicEmailInfoDesc) m_getEmailServerConfigurationInterface_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_emailServerConfigurationInterface;
    RETURN NIL;
END m_getEmailServerConfigurationInterface_0__p_rO;
PROCEDURE (VAR this: BasicEmailInfoDesc) m_setEmailServerConfigurationInterface_1__pO_rV*(l_emailServerConfigurationInterface: Object), EXTENSIBLE;
BEGIN
        this.f_emailServerConfigurationInterface := l_emailServerConfigurationInterface;
END m_setEmailServerConfigurationInterface_1__pO_rV;
PROCEDURE (VAR this: BasicEmailInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cEmailServerConfigurationInterface(BasicEmailInfo__u_getEmailServerConfigurationInterface_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jgetf_NEW_LINE__cCommonSeps(CommonSeps__s_getInstance_0__h()));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("Subject: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, BasicEmailInfo__u_getSubject_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nText Body: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hO__cStringMaker(l_stringBuffer, BasicEmailInfo__u_getTextBody_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;
PROCEDURE (VAR this: BasicEmailInfoDesc) m_init_0__p_rV*(), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;

