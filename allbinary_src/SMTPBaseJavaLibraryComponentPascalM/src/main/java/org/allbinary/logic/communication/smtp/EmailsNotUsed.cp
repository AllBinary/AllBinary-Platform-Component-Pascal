(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp*)

(*jclass EmailsNotUsed extends Object implements DomNodeInterface*)
TYPE
  EmailsNotUsed* = POINTER TO EmailsNotUsedDesc;
  EmailsNotUsedDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
    f_emailInfoVector*: Object;
  END;
VAR
  EmailsNotUsed__sinit: BOOLEAN;
PROCEDURE EmailsNotUsed__clinit*();
BEGIN
    IF EmailsNotUsed__sinit THEN RETURN END;
    EmailsNotUsed__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EmailsNotUsed__clinit;
PROCEDURE EmailsNotUsed__initFields*(this: EmailsNotUsed);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END EmailsNotUsed__initFields;
PROCEDURE EmailsNotUsed__init_0__p*(this: EmailsNotUsed);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    EmailsNotUsed__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_emailInfoVector := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN END;
END EmailsNotUsed__init_0__p;
PROCEDURE EmailsNotUsed__new_0__p*(): Object;
  VAR this: EmailsNotUsed;
BEGIN
    EmailsNotUsed__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailsNotUsed__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailsNotUsed__new_0__p;
PROCEDURE (VAR this: EmailsNotUsedDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_node: Object;
    l_size: INTEGER;
    l_email: Object;
    l_emailNode: Object;
    l_index: INTEGER;
    l_error: Object;
    l_e: Object;
    jres_N72368: Object;
    jexc_N72368: Object;
    jtbrk_N72368: BOOLEAN;
    jtcont_N72368: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72368();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_START__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_node := jm_createElement_1__hT__cDocument(l_document, EmailData__sget_NAME());
            IF jr_exc # NIL THEN RETURN END;
            l_size := jm_size_0__h__cBasicArrayList(this.f_emailInfoVector);
            IF jr_exc # NIL THEN RETURN END;
            l_index := 0;
            WHILE (l_index < l_size) DO
                IF jr_exc # NIL THEN RETURN END;
                l_email := jcast_Email(jm_get_1__hI__cBasicArrayList(this.f_emailInfoVector, l_index));
                IF jr_exc # NIL THEN RETURN END;
                l_emailNode := jm_toXmlNode_1__hO__cEmail(l_email, l_document);
                IF jr_exc # NIL THEN RETURN END;
                IF (l_emailNode # NIL) THEN
                    jm_appendChild_1__hO__cNode(l_node, l_emailNode);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := l_index + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_PAYMENT__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jgetf_END__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode()"));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_node; jret := TRUE; RETURN;
  END jtry_N72368;
BEGIN
        jtbrk_N72368 := FALSE; jtcont_N72368 := FALSE; jres_N72368 := NIL;
        jtry_N72368(); jres_N72368 := jr_takeExc();
        IF jres_N72368 # NIL THEN
            jexc_N72368 := jr_excObj(jres_N72368);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72368) THEN
                l_e := jexc_N72368;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_EMAILLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_error := jr_str("Error Processing Order.  Please contact us if error persists.<p/>");
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN BasicErrorNodeUtil__s_get_2__hOT(l_document, l_error);
            ELSE
                jr_throw(jres_N72368);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;

