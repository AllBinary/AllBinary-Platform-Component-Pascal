(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass AdminConfigurationHelperFactory extends TagHelperFactory*)
TYPE
  AdminConfigurationHelperFactory* = POINTER TO AdminConfigurationHelperFactoryDesc;
  AdminConfigurationHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  AdminConfigurationHelperFactory__sinit: BOOLEAN;
PROCEDURE AdminConfigurationHelperFactory__clinit*();
BEGIN
    IF AdminConfigurationHelperFactory__sinit THEN RETURN END;
    AdminConfigurationHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationHelperFactory__clinit;
PROCEDURE AdminConfigurationHelperFactory__initFields*(this: AdminConfigurationHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationHelperFactory__initFields;
PROCEDURE AdminConfigurationHelperFactory__init_0__p*(this: AdminConfigurationHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdminConfigurationHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdminConfigurationHelperFactory__init_0__p;
PROCEDURE AdminConfigurationHelperFactory__new_0__p*(): Object;
  VAR this: AdminConfigurationHelperFactory;
BEGIN
    AdminConfigurationHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdminConfigurationHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdminConfigurationHelperFactory__new_0__p;
PROCEDURE (VAR this: AdminConfigurationHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69055: Object;
    jexc_N69055: Object;
    jtbrk_N69055: BOOLEAN;
    jtcont_N69055: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69055();
  BEGIN
            jretv := AdminConfigurationHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69055;
BEGIN
        jtbrk_N69055 := FALSE; jtcont_N69055 := FALSE; jres_N69055 := NIL;
        jtry_N69055(); jres_N69055 := jr_takeExc();
        IF jres_N69055 # NIL THEN
            jexc_N69055 := jr_excObj(jres_N69055);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69055) THEN
                l_e := jexc_N69055;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69055);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

