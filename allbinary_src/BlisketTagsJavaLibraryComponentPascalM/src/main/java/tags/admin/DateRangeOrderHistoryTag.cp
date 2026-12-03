(* Generated Code Do Not Modify *)
(*jpackage tags.admin*)

(*jclass DateRangeOrderHistoryTag extends StoreValidationTransformTag*)
TYPE
  DateRangeOrderHistoryTag* = POINTER TO DateRangeOrderHistoryTagDesc;
  DateRangeOrderHistoryTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
    f_logUtil*: Object;
    f_status*: Object;
  END;
VAR
  DateRangeOrderHistoryTag__sinit: BOOLEAN;
PROCEDURE DateRangeOrderHistoryTag__clinit*();
BEGIN
    IF DateRangeOrderHistoryTag__sinit THEN RETURN END;
    DateRangeOrderHistoryTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DateRangeOrderHistoryTag__clinit;
PROCEDURE DateRangeOrderHistoryTag__initFields*(this: DateRangeOrderHistoryTag);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DateRangeOrderHistoryTag__initFields;
PROCEDURE DateRangeOrderHistoryTag__init_0__p*(this: DateRangeOrderHistoryTag);
BEGIN
        StoreValidationTransformTag__init_0__h(this);
        IF jr_exc # NIL THEN RETURN END;
        DateRangeOrderHistoryTag__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END DateRangeOrderHistoryTag__init_0__p;
PROCEDURE DateRangeOrderHistoryTag__new_0__p*(): Object;
  VAR this: DateRangeOrderHistoryTag;
BEGIN
    DateRangeOrderHistoryTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DateRangeOrderHistoryTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DateRangeOrderHistoryTag__new_0__p;
PROCEDURE (VAR this: DateRangeOrderHistoryTagDesc) m_setStatus_1__pT_rV*(l_value: Object), EXTENSIBLE;
BEGIN
        this.f_status := l_value;
END m_setStatus_1__pT_rV;
PROCEDURE (VAR this: DateRangeOrderHistoryTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69620: Object;
    jexc_N69620: Object;
    jtbrk_N69620: BOOLEAN;
    jtcont_N69620: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N69620();
  BEGIN
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_JSPTAG__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_putF_3__hTOT__cLogUtil(this.f_logUtil, jr_str("Tag Start"), this.jself, jgetf_DO_START_TAG__cTagStrings(DateRangeOrderHistoryTag__uget_tagStrings(this.jself)));
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            DateRangeOrderHistoryTag__u_setName_1__hT(this.jself, jr_str("Range Order History View"));
            IF jr_exc # NIL THEN RETURN END;
            DateRangeOrderHistoryTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.orderhistory.DateRangeOrderHistoryView"));
            IF jr_exc # NIL THEN RETURN END;
            IF (DateRangeOrderHistoryTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(DateRangeOrderHistoryTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(DateRangeOrderHistoryTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := DateRangeOrderHistoryTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69620;
BEGIN
        jtbrk_N69620 := FALSE; jtcont_N69620 := FALSE; jres_N69620 := NIL;
        jtry_N69620(); jres_N69620 := jr_takeExc();
        IF jres_N69620 # NIL THEN
            jexc_N69620 := jr_excObj(jres_N69620);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N69620) THEN
                l_e := jexc_N69620;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN DateRangeOrderHistoryTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N69620);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

