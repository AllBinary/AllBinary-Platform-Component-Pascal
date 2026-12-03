(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasicTextEmailHelperFactory extends TagHelperFactory*)
TYPE
  BasicTextEmailHelperFactory* = POINTER TO BasicTextEmailHelperFactoryDesc;
  BasicTextEmailHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  BasicTextEmailHelperFactory__sinit: BOOLEAN;
PROCEDURE BasicTextEmailHelperFactory__clinit*();
BEGIN
    IF BasicTextEmailHelperFactory__sinit THEN RETURN END;
    BasicTextEmailHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailHelperFactory__clinit;
PROCEDURE BasicTextEmailHelperFactory__initFields*(this: BasicTextEmailHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailHelperFactory__initFields;
PROCEDURE BasicTextEmailHelperFactory__init_0__p*(this: BasicTextEmailHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicTextEmailHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicTextEmailHelperFactory__init_0__p;
PROCEDURE BasicTextEmailHelperFactory__new_0__p*(): Object;
  VAR this: BasicTextEmailHelperFactory;
BEGIN
    BasicTextEmailHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicTextEmailHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicTextEmailHelperFactory__new_0__p;
PROCEDURE (VAR this: BasicTextEmailHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N68999: Object;
    jexc_N68999: Object;
    jtbrk_N68999: BOOLEAN;
    jtcont_N68999: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N68999();
  BEGIN
            jretv := BasicTextEmailHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N68999;
BEGIN
        jtbrk_N68999 := FALSE; jtcont_N68999 := FALSE; jres_N68999 := NIL;
        jtry_N68999(); jres_N68999 := jr_takeExc();
        IF jres_N68999 # NIL THEN
            jexc_N68999 := jr_excObj(jres_N68999);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N68999) THEN
                l_e := jexc_N68999;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N68999);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

