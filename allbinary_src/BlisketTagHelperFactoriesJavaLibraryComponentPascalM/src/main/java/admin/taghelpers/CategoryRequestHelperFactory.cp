(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass CategoryRequestHelperFactory extends TagHelperFactory*)
TYPE
  CategoryRequestHelperFactory* = POINTER TO CategoryRequestHelperFactoryDesc;
  CategoryRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  CategoryRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE CategoryRequestHelperFactory__clinit*();
BEGIN
    IF CategoryRequestHelperFactory__sinit THEN RETURN END;
    CategoryRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END CategoryRequestHelperFactory__clinit;
PROCEDURE CategoryRequestHelperFactory__initFields*(this: CategoryRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CategoryRequestHelperFactory__initFields;
PROCEDURE CategoryRequestHelperFactory__init_0__p*(this: CategoryRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CategoryRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CategoryRequestHelperFactory__init_0__p;
PROCEDURE CategoryRequestHelperFactory__new_0__p*(): Object;
  VAR this: CategoryRequestHelperFactory;
BEGIN
    CategoryRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CategoryRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CategoryRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: CategoryRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69478: Object;
    jexc_N69478: Object;
    jtbrk_N69478: BOOLEAN;
    jtcont_N69478: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69478();
  BEGIN
            jretv := CategoryRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69478;
BEGIN
        jtbrk_N69478 := FALSE; jtcont_N69478 := FALSE; jres_N69478 := NIL;
        jtry_N69478(); jres_N69478 := jr_takeExc();
        IF jres_N69478 # NIL THEN
            jexc_N69478 := jr_excObj(jres_N69478);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69478) THEN
                l_e := jexc_N69478;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69478);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

