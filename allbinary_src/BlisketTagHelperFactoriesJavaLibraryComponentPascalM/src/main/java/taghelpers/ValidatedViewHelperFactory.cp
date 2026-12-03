(* Generated Code Do Not Modify *)
(*jpackage taghelpers*)

(*jclass ValidatedViewHelperFactory extends TagHelperFactory*)
TYPE
  ValidatedViewHelperFactory* = POINTER TO ValidatedViewHelperFactoryDesc;
  ValidatedViewHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  ValidatedViewHelperFactory__sinit: BOOLEAN;
PROCEDURE ValidatedViewHelperFactory__clinit*();
BEGIN
    IF ValidatedViewHelperFactory__sinit THEN RETURN END;
    ValidatedViewHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ValidatedViewHelperFactory__clinit;
PROCEDURE ValidatedViewHelperFactory__initFields*(this: ValidatedViewHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ValidatedViewHelperFactory__initFields;
PROCEDURE ValidatedViewHelperFactory__init_0__p*(this: ValidatedViewHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ValidatedViewHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ValidatedViewHelperFactory__init_0__p;
PROCEDURE ValidatedViewHelperFactory__new_0__p*(): Object;
  VAR this: ValidatedViewHelperFactory;
BEGIN
    ValidatedViewHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ValidatedViewHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ValidatedViewHelperFactory__new_0__p;
PROCEDURE (VAR this: ValidatedViewHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69677: Object;
    jexc_N69677: Object;
    jtbrk_N69677: BOOLEAN;
    jtcont_N69677: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69677();
  BEGIN
            jretv := ValidationViewHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69677;
BEGIN
        jtbrk_N69677 := FALSE; jtcont_N69677 := FALSE; jres_N69677 := NIL;
        jtry_N69677(); jres_N69677 := jr_takeExc();
        IF jres_N69677 # NIL THEN
            jexc_N69677 := jr_excObj(jres_N69677);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69677) THEN
                l_e := jexc_N69677;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69677);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

