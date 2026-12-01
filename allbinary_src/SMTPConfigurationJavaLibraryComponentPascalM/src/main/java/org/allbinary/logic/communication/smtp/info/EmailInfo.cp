(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.info*)

(*jclass EmailInfo extends Object*)
TYPE
  EmailInfo* = POINTER TO EmailInfoDesc;
  EmailInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_basicEmailInfo*: Object;
    f_htmlAttachment*: Object;
    f_contentBase*: Object;
  END;
VAR
  EmailInfo__sinit: BOOLEAN;
PROCEDURE EmailInfo__clinit*();
BEGIN
    IF EmailInfo__sinit THEN RETURN END;
    EmailInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EmailInfo__clinit;
PROCEDURE EmailInfo__initFields*(this: EmailInfo);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EmailInfo__initFields;
PROCEDURE EmailInfo__init_1__pO*(this: EmailInfo; l_basicEmailInfo: Object);
  VAR
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        EmailInfo__u_init_3__hONN(this, l_basicEmailInfo, NIL, NIL);
        IF jr_exc # NIL THEN RETURN END;
END EmailInfo__init_1__pO;
PROCEDURE EmailInfo__new_1__pO*(l_basicEmailInfo: Object): Object;
  VAR this: EmailInfo;
BEGIN
    EmailInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailInfo__init_1__pO(this, l_basicEmailInfo);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailInfo__new_1__pO;
PROCEDURE EmailInfo__init_3__pOTT*(this: EmailInfo; l_basicEmailInfo: Object; l_htmlAttachment: Object; l_contentBase: Object);
  VAR
    l_commonStrings: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGING__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
            l_commonStrings := CommonStrings__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(l_commonStrings), this, jgetf_CONSTRUCTOR__cCommonStrings(l_commonStrings));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        EmailInfo__u_init_3__hONN(this, l_basicEmailInfo, NIL, NIL);
        IF jr_exc # NIL THEN RETURN END;
END EmailInfo__init_3__pOTT;
PROCEDURE EmailInfo__new_3__pOTT*(l_basicEmailInfo: Object; l_htmlAttachment: Object; l_contentBase: Object): Object;
  VAR this: EmailInfo;
BEGIN
    EmailInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailInfo__init_3__pOTT(this, l_basicEmailInfo, l_htmlAttachment, l_contentBase);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailInfo__new_3__pOTT;
PROCEDURE (VAR this: EmailInfoDesc) m_init_3__pOTT_rV*(l_basicEmailInfo: Object; l_htmlAttachment: Object; l_contentBase: Object), EXTENSIBLE;
BEGIN
        this.f_basicEmailInfo := l_basicEmailInfo;
        this.f_htmlAttachment := l_htmlAttachment;
        this.f_contentBase := l_contentBase;
END m_init_3__pOTT_rV;
PROCEDURE (VAR this: EmailInfoDesc) m_getBasicEmailInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_basicEmailInfo;
    RETURN NIL;
END m_getBasicEmailInfo_0__p_rO;
PROCEDURE (VAR this: EmailInfoDesc) m_getHtmlAttachment_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_htmlAttachment;
    RETURN NIL;
END m_getHtmlAttachment_0__p_rT;
PROCEDURE (VAR this: EmailInfoDesc) m_getContentBase_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_contentBase;
    RETURN NIL;
END m_getContentBase_0__p_rT;
PROCEDURE (VAR this: EmailInfoDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jr_concat(jr_strx("Email Info: \n "), jm_toString_0__h__cBasicEmailInfo(EmailInfo__u_getBasicEmailInfo_0__h(this.jself)));
    RETURN NIL;
END m_toString_0__p_rT;

