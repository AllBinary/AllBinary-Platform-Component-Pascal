(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AdminConfigurationRequestHelperFactory extends TagHelperFactory*)
TYPE
  AdminConfigurationRequestHelperFactory* = POINTER TO AdminConfigurationRequestHelperFactoryDesc;
  AdminConfigurationRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  AdminConfigurationRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE AdminConfigurationRequestHelperFactory__clinit*();
BEGIN
    IF AdminConfigurationRequestHelperFactory__sinit THEN RETURN END;
    AdminConfigurationRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationRequestHelperFactory__clinit;
PROCEDURE AdminConfigurationRequestHelperFactory__initFields*(this: AdminConfigurationRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationRequestHelperFactory__initFields;
PROCEDURE AdminConfigurationRequestHelperFactory__init_0__p*(this: AdminConfigurationRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationRequestHelperFactory__init_0__p;
PROCEDURE AdminConfigurationRequestHelperFactory__new_0__p*(): Object;
  VAR this: AdminConfigurationRequestHelperFactory;
BEGIN
    AdminConfigurationRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfigurationRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfigurationRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: AdminConfigurationRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69071: Object;
    jexc_N69071: Object;
    jtbrk_N69071: BOOLEAN;
    jtcont_N69071: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69071();
  BEGIN
            jretv := AdminConfigurationRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69071;
BEGIN
        jtbrk_N69071 := FALSE; jtcont_N69071 := FALSE; jres_N69071 := NIL;
        jtry_N69071(); jres_N69071 := jr_takeExc();
        IF jres_N69071 # NIL THEN
            jexc_N69071 := jr_excObj(jres_N69071);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69071) THEN
                l_e := jexc_N69071;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69071);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

