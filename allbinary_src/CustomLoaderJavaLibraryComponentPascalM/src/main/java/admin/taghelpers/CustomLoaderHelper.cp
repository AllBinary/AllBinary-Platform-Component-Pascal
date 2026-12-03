(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass CustomLoaderHelper extends Object*)
TYPE
  CustomLoaderHelper* = POINTER TO CustomLoaderHelperDesc;
  CustomLoaderHelperDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
    f_commonStrings*: Object;
  END;
VAR
  CustomLoaderHelper__sinit: BOOLEAN;
PROCEDURE CustomLoaderHelper__clinit*();
BEGIN
    IF CustomLoaderHelper__sinit THEN RETURN END;
    CustomLoaderHelper__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CustomLoaderHelper__clinit;
PROCEDURE CustomLoaderHelper__initFields*(this: CustomLoaderHelper);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CustomLoaderHelper__initFields;
PROCEDURE CustomLoaderHelper__init_2__pOO*(this: CustomLoaderHelper; l_hashMap: Object; l_pageContext: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomLoaderHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomLoaderHelper__init_2__pOO;
PROCEDURE CustomLoaderHelper__new_2__pOO*(l_hashMap: Object; l_pageContext: Object): Object;
  VAR this: CustomLoaderHelper;
BEGIN
    CustomLoaderHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomLoaderHelper__init_2__pOO(this, l_hashMap, l_pageContext);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomLoaderHelper__new_2__pOO;
PROCEDURE CustomLoaderHelper__init_0__p*(this: CustomLoaderHelper);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomLoaderHelper__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomLoaderHelper__init_0__p;
PROCEDURE CustomLoaderHelper__new_0__p*(): Object;
  VAR this: CustomLoaderHelper;
BEGIN
    CustomLoaderHelper__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomLoaderHelper__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomLoaderHelper__new_0__p;
PROCEDURE (VAR this: CustomLoaderHelperDesc) m_getWebappPath_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69065: Object;
    jexc_N69065: Object;
    jtbrk_N69065: BOOLEAN;
    jtcont_N69065: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69065();
  BEGIN
            jretv := URLGLOBALS__s_getWebappPath_0__h(); jret := TRUE; RETURN;
  END jtry_N69065;
BEGIN
        jtbrk_N69065 := FALSE; jtcont_N69065 := FALSE; jres_N69065 := NIL;
        jtry_N69065(); jres_N69065 := jr_takeExc();
        IF jres_N69065 # NIL THEN
            jexc_N69065 := jr_excObj(jres_N69065);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69065) THEN
                l_e := jexc_N69065;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69065);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getWebappPath_0__p_rT;
PROCEDURE (VAR this: CustomLoaderHelperDesc) m_setWebappPath_1__pT_rV*(l_path: Object), EXTENSIBLE;
  VAR
    l_urlGlobals: Object;
    l_e: Object;
    jres_N69179: Object;
    jexc_N69179: Object;
    jtbrk_N69179: BOOLEAN;
    jtcont_N69179: BOOLEAN;
  PROCEDURE jtry_N69179();
  BEGIN
            l_urlGlobals := AppUrlGlobals__new_0__h();
            IF jr_exc # NIL THEN RETURN END;
            jm_setWebappPath_1__hT__cAppUrlGlobals(l_urlGlobals, l_path);
            IF jr_exc # NIL THEN RETURN END;
            URLGLOBALS__s_init_1__hO(l_urlGlobals);
            IF jr_exc # NIL THEN RETURN END;
  END jtry_N69179;
BEGIN
        jtbrk_N69179 := FALSE; jtcont_N69179 := FALSE; jres_N69179 := NIL;
        jtry_N69179(); jres_N69179 := jr_takeExc();
        IF jres_N69179 # NIL THEN
            jexc_N69179 := jr_excObj(jres_N69179);
            IF jr_exc # NIL THEN RETURN END;
            IF jisa_Exception(jexc_N69179) THEN
                l_e := jexc_N69179;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("setWebappPath()"), l_e);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            ELSE
                jr_throw(jres_N69179);
                IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
END m_setWebappPath_1__pT_rV;

