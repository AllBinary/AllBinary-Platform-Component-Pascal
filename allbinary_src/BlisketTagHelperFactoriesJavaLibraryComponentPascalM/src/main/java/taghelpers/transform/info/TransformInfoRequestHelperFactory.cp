(* Generated Code Do Not Modify *)
(*jpackage taghelpers.transform.info*)

(*jclass TransformInfoRequestHelperFactory extends TagHelperFactory*)
TYPE
  TransformInfoRequestHelperFactory* = POINTER TO TransformInfoRequestHelperFactoryDesc;
  TransformInfoRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  TransformInfoRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE TransformInfoRequestHelperFactory__clinit*();
BEGIN
    IF TransformInfoRequestHelperFactory__sinit THEN RETURN END;
    TransformInfoRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoRequestHelperFactory__clinit;
PROCEDURE TransformInfoRequestHelperFactory__initFields*(this: TransformInfoRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoRequestHelperFactory__initFields;
PROCEDURE TransformInfoRequestHelperFactory__init_0__p*(this: TransformInfoRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoRequestHelperFactory__init_0__p;
PROCEDURE TransformInfoRequestHelperFactory__new_0__p*(): Object;
  VAR this: TransformInfoRequestHelperFactory;
BEGIN
    TransformInfoRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: TransformInfoRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69300: Object;
    jexc_N69300: Object;
    jtbrk_N69300: BOOLEAN;
    jtcont_N69300: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69300();
  BEGIN
            jretv := TransformInfoRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69300;
BEGIN
        jtbrk_N69300 := FALSE; jtcont_N69300 := FALSE; jres_N69300 := NIL;
        jtry_N69300(); jres_N69300 := jr_takeExc();
        IF jres_N69300 # NIL THEN
            jexc_N69300 := jr_excObj(jres_N69300);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69300) THEN
                l_e := jexc_N69300;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69300);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

