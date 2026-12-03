(* Generated Code Do Not Modify *)
(*jpackage taghelpers.transform.info*)

(*jclass TransformInfoHelperFactory extends TagHelperFactory*)
TYPE
  TransformInfoHelperFactory* = POINTER TO TransformInfoHelperFactoryDesc;
  TransformInfoHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformInfoHelperFactory__sinit: BOOLEAN;
PROCEDURE TransformInfoHelperFactory__clinit*();
BEGIN
    IF TransformInfoHelperFactory__sinit THEN RETURN END;
    TransformInfoHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHelperFactory__clinit;
PROCEDURE TransformInfoHelperFactory__initFields*(this: TransformInfoHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHelperFactory__initFields;
PROCEDURE TransformInfoHelperFactory__init_0__p*(this: TransformInfoHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoHelperFactory__init_0__p;
PROCEDURE TransformInfoHelperFactory__new_0__p*(): Object;
  VAR this: TransformInfoHelperFactory;
BEGIN
    TransformInfoHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoHelperFactory__new_0__p;
PROCEDURE (VAR this: TransformInfoHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69118: Object;
    jexc_N69118: Object;
    jtbrk_N69118: BOOLEAN;
    jtcont_N69118: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69118();
  BEGIN
            jretv := TransformInfoHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69118;
BEGIN
        jtbrk_N69118 := FALSE; jtcont_N69118 := FALSE; jres_N69118 := NIL;
        jtry_N69118(); jres_N69118 := jr_takeExc();
        IF jres_N69118 # NIL THEN
            jexc_N69118 := jr_excObj(jres_N69118);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69118) THEN
                l_e := jexc_N69118;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69118);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

