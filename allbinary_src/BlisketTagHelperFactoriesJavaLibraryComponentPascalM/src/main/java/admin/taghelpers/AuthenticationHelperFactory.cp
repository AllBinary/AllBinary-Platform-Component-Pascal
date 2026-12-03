(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AuthenticationHelperFactory extends TagHelperFactory*)
TYPE
  AuthenticationHelperFactory* = POINTER TO AuthenticationHelperFactoryDesc;
  AuthenticationHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  AuthenticationHelperFactory__sinit: BOOLEAN;
PROCEDURE AuthenticationHelperFactory__clinit*();
BEGIN
    IF AuthenticationHelperFactory__sinit THEN RETURN END;
    AuthenticationHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelperFactory__clinit;
PROCEDURE AuthenticationHelperFactory__initFields*(this: AuthenticationHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelperFactory__initFields;
PROCEDURE AuthenticationHelperFactory__init_0__p*(this: AuthenticationHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AuthenticationHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AuthenticationHelperFactory__init_0__p;
PROCEDURE AuthenticationHelperFactory__new_0__p*(): Object;
  VAR this: AuthenticationHelperFactory;
BEGIN
    AuthenticationHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AuthenticationHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AuthenticationHelperFactory__new_0__p;
PROCEDURE (VAR this: AuthenticationHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69815: Object;
    jexc_N69815: Object;
    jtbrk_N69815: BOOLEAN;
    jtcont_N69815: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69815();
  BEGIN
            jretv := AuthenticationHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69815;
BEGIN
        jtbrk_N69815 := FALSE; jtcont_N69815 := FALSE; jres_N69815 := NIL;
        jtry_N69815(); jres_N69815 := jr_takeExc();
        IF jres_N69815 # NIL THEN
            jexc_N69815 := jr_excObj(jres_N69815);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69815) THEN
                l_e := jexc_N69815;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69815);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;
PROCEDURE (VAR this: AuthenticationHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_httpServletRequest: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N70114: Object;
    jexc_N70114: Object;
    jtbrk_N70114: BOOLEAN;
    jtcont_N70114: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70114();
  BEGIN
            jretv := AuthenticationHelper__new_2__hOO(l_hashMap, l_httpServletRequest); jret := TRUE; RETURN;
  END jtry_N70114;
BEGIN
        jtbrk_N70114 := FALSE; jtcont_N70114 := FALSE; jres_N70114 := NIL;
        jtry_N70114(); jres_N70114 := jr_takeExc();
        IF jres_N70114 # NIL THEN
            jexc_N70114 := jr_excObj(jres_N70114);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N70114) THEN
                l_e := jexc_N70114;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70114);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

