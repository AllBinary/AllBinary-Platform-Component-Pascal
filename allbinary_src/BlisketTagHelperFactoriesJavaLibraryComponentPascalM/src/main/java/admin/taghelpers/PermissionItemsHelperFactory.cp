(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass PermissionItemsHelperFactory extends TagHelperFactory*)
TYPE
  PermissionItemsHelperFactory* = POINTER TO PermissionItemsHelperFactoryDesc;
  PermissionItemsHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  PermissionItemsHelperFactory__sinit: BOOLEAN;
PROCEDURE PermissionItemsHelperFactory__clinit*();
BEGIN
    IF PermissionItemsHelperFactory__sinit THEN RETURN END;
    PermissionItemsHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsHelperFactory__clinit;
PROCEDURE PermissionItemsHelperFactory__initFields*(this: PermissionItemsHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsHelperFactory__initFields;
PROCEDURE PermissionItemsHelperFactory__init_0__p*(this: PermissionItemsHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PermissionItemsHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PermissionItemsHelperFactory__init_0__p;
PROCEDURE PermissionItemsHelperFactory__new_0__p*(): Object;
  VAR this: PermissionItemsHelperFactory;
BEGIN
    PermissionItemsHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PermissionItemsHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PermissionItemsHelperFactory__new_0__p;
PROCEDURE (VAR this: PermissionItemsHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69093: Object;
    jexc_N69093: Object;
    jtbrk_N69093: BOOLEAN;
    jtcont_N69093: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69093();
  BEGIN
            jretv := PermissionItemsHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69093;
BEGIN
        jtbrk_N69093 := FALSE; jtcont_N69093 := FALSE; jres_N69093 := NIL;
        jtry_N69093(); jres_N69093 := jr_takeExc();
        IF jres_N69093 # NIL THEN
            jexc_N69093 := jr_excObj(jres_N69093);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69093) THEN
                l_e := jexc_N69093;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69093);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

