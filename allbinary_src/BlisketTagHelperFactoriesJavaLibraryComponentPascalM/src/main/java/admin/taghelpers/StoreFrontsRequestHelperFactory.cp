(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass StoreFrontsRequestHelperFactory extends TagHelperFactory*)
TYPE
  StoreFrontsRequestHelperFactory* = POINTER TO StoreFrontsRequestHelperFactoryDesc;
  StoreFrontsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  StoreFrontsRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE StoreFrontsRequestHelperFactory__clinit*();
BEGIN
    IF StoreFrontsRequestHelperFactory__sinit THEN RETURN END;
    StoreFrontsRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsRequestHelperFactory__clinit;
PROCEDURE StoreFrontsRequestHelperFactory__initFields*(this: StoreFrontsRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsRequestHelperFactory__initFields;
PROCEDURE StoreFrontsRequestHelperFactory__init_0__p*(this: StoreFrontsRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    StoreFrontsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END StoreFrontsRequestHelperFactory__init_0__p;
PROCEDURE StoreFrontsRequestHelperFactory__new_0__p*(): Object;
  VAR this: StoreFrontsRequestHelperFactory;
BEGIN
    StoreFrontsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    StoreFrontsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END StoreFrontsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: StoreFrontsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69879: Object;
    jexc_N69879: Object;
    jtbrk_N69879: BOOLEAN;
    jtcont_N69879: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69879();
  BEGIN
            jretv := StoreFrontsRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69879;
BEGIN
        jtbrk_N69879 := FALSE; jtcont_N69879 := FALSE; jres_N69879 := NIL;
        jtry_N69879(); jres_N69879 := jr_takeExc();
        IF jres_N69879 # NIL THEN
            jexc_N69879 := jr_excObj(jres_N69879);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69879) THEN
                l_e := jexc_N69879;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69879);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

