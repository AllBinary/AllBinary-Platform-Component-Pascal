(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PermissionItemsRequestHelperFactory extends TagHelperFactory*)
TYPE
  PermissionItemsRequestHelperFactory* = POINTER TO PermissionItemsRequestHelperFactoryDesc;
  PermissionItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  PermissionItemsRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE PermissionItemsRequestHelperFactory__clinit*();
BEGIN
    IF PermissionItemsRequestHelperFactory__sinit THEN RETURN END;
    PermissionItemsRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsRequestHelperFactory__clinit;
PROCEDURE PermissionItemsRequestHelperFactory__initFields*(this: PermissionItemsRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsRequestHelperFactory__initFields;
PROCEDURE PermissionItemsRequestHelperFactory__init_0__p*(this: PermissionItemsRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsRequestHelperFactory__init_0__p;
PROCEDURE PermissionItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: PermissionItemsRequestHelperFactory;
BEGIN
    PermissionItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PermissionItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PermissionItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: PermissionItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69312: Object;
    jexc_N69312: Object;
    jtbrk_N69312: BOOLEAN;
    jtcont_N69312: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69312();
  BEGIN
            jretv := PermissionItemsRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69312;
BEGIN
        jtbrk_N69312 := FALSE; jtcont_N69312 := FALSE; jres_N69312 := NIL;
        jtry_N69312(); jres_N69312 := jr_takeExc();
        IF jres_N69312 # NIL THEN
            jexc_N69312 := jr_excObj(jres_N69312);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69312) THEN
                l_e := jexc_N69312;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69312);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

