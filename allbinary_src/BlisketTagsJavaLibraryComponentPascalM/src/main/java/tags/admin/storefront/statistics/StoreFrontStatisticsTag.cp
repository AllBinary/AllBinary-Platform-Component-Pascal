(* Generated Code Do Not Modify *)
(*jpackage tags.admin.storefront.statistics*)

(*jclass StoreFrontStatisticsTag extends StoreValidationTransformTag*)
TYPE
  StoreFrontStatisticsTag* = POINTER TO StoreFrontStatisticsTagDesc;
  StoreFrontStatisticsTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  StoreFrontStatisticsTag__sinit: BOOLEAN;
PROCEDURE StoreFrontStatisticsTag__clinit*();
BEGIN
    IF StoreFrontStatisticsTag__sinit THEN RETURN END;
    StoreFrontStatisticsTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontStatisticsTag__clinit;
PROCEDURE StoreFrontStatisticsTag__initFields*(this: StoreFrontStatisticsTag);
BEGIN
END StoreFrontStatisticsTag__initFields;
PROCEDURE StoreFrontStatisticsTag__init_0__p*(this: StoreFrontStatisticsTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontStatisticsTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontStatisticsTag__init_0__p;
PROCEDURE StoreFrontStatisticsTag__new_0__p*(): Object;
  VAR this: StoreFrontStatisticsTag;
BEGIN
    StoreFrontStatisticsTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontStatisticsTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontStatisticsTag__new_0__p;
PROCEDURE (VAR this: StoreFrontStatisticsTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67771: Object;
    jexc_N67771: Object;
    jtbrk_N67771: BOOLEAN;
    jtcont_N67771: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67771();
  BEGIN
            IF (StoreFrontStatisticsTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(StoreFrontStatisticsTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                    StoreFrontStatisticsTag__u_setName_1__hT(this.jself, jr_str("Validation StoreFrontStatistics View"));
                    IF jr_exc # NIL THEN RETURN END;
                    StoreFrontStatisticsTag__u_setObjectFile_1__hT(this.jself, jr_str("views.admin.storefront.statistics.ValidationStoreFrontStatisticsView"));
                    IF jr_exc # NIL THEN RETURN END;
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(StoreFrontStatisticsTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := StoreFrontStatisticsTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67771;
BEGIN
        jtbrk_N67771 := FALSE; jtcont_N67771 := FALSE; jres_N67771 := NIL;
        jtry_N67771(); jres_N67771 := jr_takeExc();
        IF jres_N67771 # NIL THEN
            jexc_N67771 := jr_excObj(jres_N67771);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_LicensingException(jexc_N67771) THEN
                l_e := jexc_N67771;
            AbResponseHandler__s_sendJspTagLicensingRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreFrontStatisticsTag__uget_SKIP_BODY(this.jself);
            ELSIF jisa_Exception(jexc_N67771) THEN
                l_e := jexc_N67771;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN StoreFrontStatisticsTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67771);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

