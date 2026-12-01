(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.event*)

(*jclass EmailEvent extends EventObject*)
TYPE
  EmailEvent* = POINTER TO EmailEventDesc;
  EmailEventDesc* = EXTENSIBLE RECORD (EventObjectDesc)
    f_emailInfo*: Object;
    f_userEmailEventNameData*: Object;
    f_attempts*: INTEGER;
  END;
VAR
  EmailEvent__sinit: BOOLEAN;
PROCEDURE EmailEvent__clinit*();
BEGIN
    IF EmailEvent__sinit THEN RETURN END;
    EmailEvent__sinit := TRUE;
    EventObject__clinit();
    IF jr_exc # NIL THEN RETURN END;
END EmailEvent__clinit;
PROCEDURE EmailEvent__initFields*(this: EmailEvent);
BEGIN
END EmailEvent__initFields;
PROCEDURE EmailEvent__init_4__pOOOI*(this: EmailEvent; l_emailEventHandler: Object; l_userEmailEventNameData: Object; l_emailInfo: Object; l_attempts: INTEGER);
BEGIN
        EventObject__init_1__hO(this, l_emailEventHandler);
        IF jr_exc # NIL THEN RETURN END;
        EmailEvent__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_userEmailEventNameData := l_userEmailEventNameData;
        this.f_emailInfo := l_emailInfo;
END EmailEvent__init_4__pOOOI;
PROCEDURE EmailEvent__new_4__pOOOI*(l_emailEventHandler: Object; l_userEmailEventNameData: Object; l_emailInfo: Object; l_attempts: INTEGER): Object;
  VAR this: EmailEvent;
BEGIN
    EmailEvent__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    EmailEvent__init_4__pOOOI(this, l_emailEventHandler, l_userEmailEventNameData, l_emailInfo, l_attempts);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END EmailEvent__new_4__pOOOI;
PROCEDURE (VAR this: EmailEventDesc) m_getEmailInfo_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_emailInfo;
    RETURN NIL;
END m_getEmailInfo_0__p_rO;
PROCEDURE (VAR this: EmailEventDesc) m_getAttempts_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN this.f_attempts;
    RETURN 0;
END m_getAttempts_0__p_rI;
PROCEDURE (VAR this: EmailEventDesc) m_setAttempts_1__pI_rV*(l_attempts: INTEGER), EXTENSIBLE;
BEGIN
        this.f_attempts := l_attempts;
END m_setAttempts_1__pI_rV;
PROCEDURE (VAR this: EmailEventDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_stringBuffer: Object;
BEGIN
        l_stringBuffer := StringMaker__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("EmailEvent Log: \n"));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_str("Event Name: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cUserEmailEventNameData(this.f_userEmailEventNameData));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jm_toString_0__h__cEmailInfo(EmailEvent__u_getEmailInfo_0__h(this.jself)));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_append_1__hT__cStringMaker(l_stringBuffer, jr_strx("\nNumber of Attempts: "));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_appendint_1__hI__cStringMaker(l_stringBuffer, EmailEvent__u_getAttempts_0__h(this.jself));
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN jm_toString_0__h__cStringMaker(l_stringBuffer);
    RETURN NIL;
END m_toString_0__p_rT;

