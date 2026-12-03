(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass ShippingHelperFactory extends TagHelperFactory*)
TYPE
  ShippingHelperFactory* = POINTER TO ShippingHelperFactoryDesc;
  ShippingHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  ShippingHelperFactory__sinit: BOOLEAN;
PROCEDURE ShippingHelperFactory__clinit*();
BEGIN
    IF ShippingHelperFactory__sinit THEN RETURN END;
    ShippingHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ShippingHelperFactory__clinit;
PROCEDURE ShippingHelperFactory__initFields*(this: ShippingHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ShippingHelperFactory__initFields;
PROCEDURE ShippingHelperFactory__init_0__p*(this: ShippingHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ShippingHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ShippingHelperFactory__init_0__p;
PROCEDURE ShippingHelperFactory__new_0__p*(): Object;
  VAR this: ShippingHelperFactory;
BEGIN
    ShippingHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ShippingHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ShippingHelperFactory__new_0__p;
PROCEDURE (VAR this: ShippingHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69752: Object;
    jexc_N69752: Object;
    jtbrk_N69752: BOOLEAN;
    jtcont_N69752: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69752();
  BEGIN
            jretv := ShippingHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69752;
BEGIN
        jtbrk_N69752 := FALSE; jtcont_N69752 := FALSE; jres_N69752 := NIL;
        jtry_N69752(); jres_N69752 := jr_takeExc();
        IF jres_N69752 # NIL THEN
            jexc_N69752 := jr_excObj(jres_N69752);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69752) THEN
                l_e := jexc_N69752;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69752);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

