(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass UpdateOrderHelperFactory extends TagHelperFactory*)
TYPE
  UpdateOrderHelperFactory* = POINTER TO UpdateOrderHelperFactoryDesc;
  UpdateOrderHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  UpdateOrderHelperFactory__sinit: BOOLEAN;
PROCEDURE UpdateOrderHelperFactory__clinit*();
BEGIN
    IF UpdateOrderHelperFactory__sinit THEN RETURN END;
    UpdateOrderHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UpdateOrderHelperFactory__clinit;
PROCEDURE UpdateOrderHelperFactory__initFields*(this: UpdateOrderHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UpdateOrderHelperFactory__initFields;
PROCEDURE UpdateOrderHelperFactory__init_0__p*(this: UpdateOrderHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UpdateOrderHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UpdateOrderHelperFactory__init_0__p;
PROCEDURE UpdateOrderHelperFactory__new_0__p*(): Object;
  VAR this: UpdateOrderHelperFactory;
BEGIN
    UpdateOrderHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UpdateOrderHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UpdateOrderHelperFactory__new_0__p;
PROCEDURE (VAR this: UpdateOrderHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69185: Object;
    jexc_N69185: Object;
    jtbrk_N69185: BOOLEAN;
    jtcont_N69185: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69185();
  BEGIN
            jretv := UpdateOrderHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69185;
BEGIN
        jtbrk_N69185 := FALSE; jtcont_N69185 := FALSE; jres_N69185 := NIL;
        jtry_N69185(); jres_N69185 := jr_takeExc();
        IF jres_N69185 # NIL THEN
            jexc_N69185 := jr_excObj(jres_N69185);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69185) THEN
                l_e := jexc_N69185;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69185);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

