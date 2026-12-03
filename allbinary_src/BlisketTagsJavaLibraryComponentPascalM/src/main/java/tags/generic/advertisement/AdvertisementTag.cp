(* Generated Code Do Not Modify *)
(*jpackage tags.generic.advertisement*)

(*jclass AdvertisementTag extends StoreValidationTransformTag*)
TYPE
  AdvertisementTag* = POINTER TO AdvertisementTagDesc;
  AdvertisementTagDesc* = EXTENSIBLE RECORD (StoreValidationTransformTagDesc)
  END;
VAR
  AdvertisementTag__sinit: BOOLEAN;
PROCEDURE AdvertisementTag__clinit*();
BEGIN
    IF AdvertisementTag__sinit THEN RETURN END;
    AdvertisementTag__sinit := TRUE;
    StoreValidationTransformTag__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementTag__clinit;
PROCEDURE AdvertisementTag__initFields*(this: AdvertisementTag);
BEGIN
END AdvertisementTag__initFields;
PROCEDURE AdvertisementTag__init_0__p*(this: AdvertisementTag);
BEGIN
    StoreValidationTransformTag__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementTag__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementTag__init_0__p;
PROCEDURE AdvertisementTag__new_0__p*(): Object;
  VAR this: AdvertisementTag;
BEGIN
    AdvertisementTag__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementTag__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementTag__new_0__p;
PROCEDURE (VAR this: AdvertisementTagDesc) m_doStartTag_0__p_rI*(): INTEGER, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N67707: Object;
    jexc_N67707: Object;
    jtbrk_N67707: BOOLEAN;
    jtcont_N67707: BOOLEAN;
    jret: BOOLEAN;
    jretv: INTEGER;
  PROCEDURE jtry_N67707();
  BEGIN
            AdvertisementTag__u_setName_1__hT(this.jself, jr_str("Basic Ad View"));
            IF jr_exc # NIL THEN RETURN END;
            AdvertisementTag__u_setObjectFile_1__hT(this.jself, jr_str("views.generic.advertisement.ValidationView"));
            IF jr_exc # NIL THEN RETURN END;
            IF (AdvertisementTag__u_getCommand_0__h(this.jself) # NIL) THEN
                IF (jm_compareTo_1__hT__cString(AdvertisementTag__u_getCommand_0__h(this.jself), GLOBALS2__sget_VIEW()) = 0) THEN
                ELSE
                    jr_throw(Exception__new_1__hT(jr_concat(jr_str("No Such View Command: "), jr_strO(AdvertisementTag__u_getCommand_0__h(this.jself)))));
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                jretv := AdvertisementTag__super_doStartTag_0__h(this.jself); jret := TRUE; RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            jr_throw(Exception__new_1__hT(jr_str("Command Null")));
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N67707;
BEGIN
        jtbrk_N67707 := FALSE; jtcont_N67707 := FALSE; jres_N67707 := NIL;
        jtry_N67707(); jres_N67707 := jr_takeExc();
        IF jres_N67707 # NIL THEN
            jexc_N67707 := jr_excObj(jres_N67707);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF jisa_Exception(jexc_N67707) THEN
                l_e := jexc_N67707;
            AbResponseHandler__s_sendJspTagRedirect_2__hUU(this.f_pageContext, l_e);
            IF jr_exc # NIL THEN RETURN 0 END;
            RETURN AdvertisementTag__uget_SKIP_BODY(this.jself);
            ELSE
                jr_throw(jres_N67707);
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN 0;
END m_doStartTag_0__p_rI;

