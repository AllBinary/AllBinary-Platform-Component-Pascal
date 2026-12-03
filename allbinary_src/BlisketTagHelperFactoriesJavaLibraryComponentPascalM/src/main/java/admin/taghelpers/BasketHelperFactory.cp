(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass BasketHelperFactory extends TagHelperFactory*)
TYPE
  BasketHelperFactory* = POINTER TO BasketHelperFactoryDesc;
  BasketHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  BasketHelperFactory__sinit: BOOLEAN;
PROCEDURE BasketHelperFactory__clinit*();
BEGIN
    IF BasketHelperFactory__sinit THEN RETURN END;
    BasketHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasketHelperFactory__clinit;
PROCEDURE BasketHelperFactory__initFields*(this: BasketHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasketHelperFactory__initFields;
PROCEDURE BasketHelperFactory__init_0__p*(this: BasketHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasketHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasketHelperFactory__init_0__p;
PROCEDURE BasketHelperFactory__new_0__p*(): Object;
  VAR this: BasketHelperFactory;
BEGIN
    BasketHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasketHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasketHelperFactory__new_0__p;
PROCEDURE (VAR this: BasketHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69835: Object;
    jexc_N69835: Object;
    jtbrk_N69835: BOOLEAN;
    jtcont_N69835: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69835();
  BEGIN
            jretv := BasketHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69835;
BEGIN
        jtbrk_N69835 := FALSE; jtcont_N69835 := FALSE; jres_N69835 := NIL;
        jtry_N69835(); jres_N69835 := jr_takeExc();
        IF jres_N69835 # NIL THEN
            jexc_N69835 := jr_excObj(jres_N69835);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69835) THEN
                l_e := jexc_N69835;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69835);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

