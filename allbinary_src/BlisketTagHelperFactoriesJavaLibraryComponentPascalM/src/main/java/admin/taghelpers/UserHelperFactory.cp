(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass UserHelperFactory extends TagHelperFactory*)
TYPE
  UserHelperFactory* = POINTER TO UserHelperFactoryDesc;
  UserHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  UserHelperFactory__sinit: BOOLEAN;
PROCEDURE UserHelperFactory__clinit*();
BEGIN
    IF UserHelperFactory__sinit THEN RETURN END;
    UserHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END UserHelperFactory__clinit;
PROCEDURE UserHelperFactory__initFields*(this: UserHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END UserHelperFactory__initFields;
PROCEDURE UserHelperFactory__init_0__p*(this: UserHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    UserHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END UserHelperFactory__init_0__p;
PROCEDURE UserHelperFactory__new_0__p*(): Object;
  VAR this: UserHelperFactory;
BEGIN
    UserHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    UserHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END UserHelperFactory__new_0__p;
PROCEDURE (VAR this: UserHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N85785: Object;
    jexc_N85785: Object;
    jtbrk_N85785: BOOLEAN;
    jtcont_N85785: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N85785();
  BEGIN
            jretv := UserHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N85785;
BEGIN
        jtbrk_N85785 := FALSE; jtcont_N85785 := FALSE; jres_N85785 := NIL;
        jtry_N85785(); jres_N85785 := jr_takeExc();
        IF jres_N85785 # NIL THEN
            jexc_N85785 := jr_excObj(jres_N85785);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N85785) THEN
                l_e := jexc_N85785;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N85785);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

