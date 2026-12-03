(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass HelperFactory extends Object*)
TYPE
  HelperFactory* = POINTER TO HelperFactoryDesc;
  HelperFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_logUtil*: Object;
  END;
VAR
  HelperFactory__sinit: BOOLEAN;
PROCEDURE HelperFactory__clinit*();
BEGIN
    IF HelperFactory__sinit THEN RETURN END;
    HelperFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END HelperFactory__clinit;
PROCEDURE HelperFactory__initFields*(this: HelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END HelperFactory__initFields;
PROCEDURE HelperFactory__init_0__p*(this: HelperFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    HelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END HelperFactory__init_0__p;
PROCEDURE HelperFactory__new_0__p*(): Object;
  VAR this: HelperFactory;
BEGIN
    HelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    HelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END HelperFactory__new_0__p;
PROCEDURE HelperFactory__s_getInstance_5__pOTTOO*(l_abeClientInformation: Object; l_factoryName: Object; l_className: Object; l_hashMap: Object; l_httpServletRequest: Object): Object;
  VAR
    l_logUtil: Object;
    l_params: JObjArray;
    l_classes: JObjArray;
    l_abeFactory: Object;
    l_anyType: Object;
    l_error: Object;
    l_e: Object;
    jres_N70045: Object;
    jexc_N70045: Object;
    jtbrk_N70045: BOOLEAN;
    jtcont_N70045: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N70045();
  BEGIN
            l_params := jr_newObjArray(2);
            IF jr_exc # NIL THEN RETURN END;
            l_classes := jr_newObjArray(2);
            IF jr_exc # NIL THEN RETURN END;
            l_abeFactory := AbeFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[0] := jr_classOf(l_hashMap);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[1] := jm_getClass_2__hOT__cAbeFactory(l_abeFactory, l_abeClientInformation, jr_str("javax.servlet.http.HttpServletRequest"));
            IF jr_exc # NIL THEN RETURN END;
            l_params.a[0] := l_hashMap;
            l_params.a[1] := l_httpServletRequest;
            l_anyType := jm_getInstance_4__hOTAOAO__cAbeFactory(l_abeFactory, l_abeClientInformation, l_className, l_classes, l_params);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_anyType; jret := TRUE; RETURN;
  END jtry_N70045;
BEGIN
    HelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N70045 := FALSE; jtcont_N70045 := FALSE; jres_N70045 := NIL;
        jtry_N70045(); jres_N70045 := jr_takeExc();
        IF jres_N70045 # NIL THEN
            jexc_N70045 := jr_excObj(jres_N70045);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N70045) THEN
                l_e := jexc_N70045;
            l_error := jr_concat(jr_concat(jr_concat(jr_str("Failed To Get Instance Args: HashMap="), jm_toString_0__h__cHashMap(l_hashMap)), jr_str(" HttpServletRequest=")), jr_strO(l_httpServletRequest));
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, l_error, jr_concat(l_factoryName, jr_str("->HelperFactory")), jr_str("getInstance(String, String, HashMap, PageContext)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N70045) THEN
                l_e := jexc_N70045;
            l_error := jr_str("Failed To Get Instance");
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTTTU__cLogUtil(l_logUtil, l_error, jr_concat(l_factoryName, jr_str("->HelperFactory")), jr_str("getInstance(String, String, HashMap, PageContext)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N70045);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END HelperFactory__s_getInstance_5__pOTTOO;
PROCEDURE HelperFactory__s_getInstance_5__pOTTOO*(l_abeClientInformation: Object; l_factoryName: Object; l_className: Object; l_hashMap: Object; l_pageContext: Object): Object;
  VAR
    l_logUtil: Object;
    l_params: JObjArray;
    l_classes: JObjArray;
    l_abeFactory: Object;
    l_anyType: Object;
    l_error: Object;
    l_e: Object;
    l_commonStrings: Object;
    jres_N71146: Object;
    jexc_N71146: Object;
    jtbrk_N71146: BOOLEAN;
    jtcont_N71146: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N71146();
  BEGIN
            l_params := jr_newObjArray(2);
            IF jr_exc # NIL THEN RETURN END;
            l_classes := jr_newObjArray(2);
            IF jr_exc # NIL THEN RETURN END;
            l_abeFactory := AbeFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[0] := jr_classOf(l_hashMap);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[1] := jm_getClass_2__hOT__cAbeFactory(l_abeFactory, l_abeClientInformation, jr_str("javax.servlet.jsp.PageContext"));
            IF jr_exc # NIL THEN RETURN END;
            l_params.a[0] := l_hashMap;
            l_params.a[1] := l_pageContext;
            l_anyType := jm_getInstance_4__hOTAOAO__cAbeFactory(l_abeFactory, l_abeClientInformation, l_className, l_classes, l_params);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_anyType; jret := TRUE; RETURN;
  END jtry_N71146;
BEGIN
    HelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N71146 := FALSE; jtcont_N71146 := FALSE; jres_N71146 := NIL;
        jtry_N71146(); jres_N71146 := jr_takeExc();
        IF jres_N71146 # NIL THEN
            jexc_N71146 := jr_excObj(jres_N71146);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N71146) THEN
                l_e := jexc_N71146;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_error := jr_concat(jr_concat(jr_concat(jr_str("Failed To Get Instance Args: HashMap="), jm_toString_0__h__cHashMap(l_hashMap)), jr_str(" PageContext=")), jr_strO(l_pageContext));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, l_error, jr_concat(l_factoryName, jr_str("->HelperFactory")), jr_str("getInstance(String, String, HashMap, PageContext)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N71146) THEN
                l_e := jexc_N71146;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_concat(l_factoryName, jr_str("->HelperFactory")), jr_str("getInstance(String, String, HashMap, PageContext)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N71146);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END HelperFactory__s_getInstance_5__pOTTOO;
PROCEDURE HelperFactory__s_getInstance_6__pOTTOOO*(l_abeClientInformation: Object; l_factoryName: Object; l_className: Object; l_hashMap: Object; l_specialhashMap: Object; l_pageContext: Object): Object;
  VAR
    l_logUtil: Object;
    l_params: JObjArray;
    l_classes: JObjArray;
    l_abeFactory: Object;
    l_anyType: Object;
    l_error: Object;
    l_e: Object;
    l_commonStrings: Object;
    jres_N72274: Object;
    jexc_N72274: Object;
    jtbrk_N72274: BOOLEAN;
    jtcont_N72274: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72274();
  BEGIN
            l_params := jr_newObjArray(3);
            IF jr_exc # NIL THEN RETURN END;
            l_classes := jr_newObjArray(3);
            IF jr_exc # NIL THEN RETURN END;
            l_abeFactory := AbeFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[0] := jr_classOf(l_hashMap);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[1] := jr_classOf(l_specialhashMap);
            IF jr_exc # NIL THEN RETURN END;
            l_classes.a[2] := jm_getClass_2__hOT__cAbeFactory(l_abeFactory, l_abeClientInformation, jr_str("javax.servlet.jsp.PageContext"));
            IF jr_exc # NIL THEN RETURN END;
            l_params.a[0] := l_hashMap;
            l_params.a[1] := l_specialhashMap;
            l_params.a[2] := l_pageContext;
            l_anyType := jm_getInstance_4__hOTAOAO__cAbeFactory(l_abeFactory, l_abeClientInformation, l_className, l_classes, l_params);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_anyType; jret := TRUE; RETURN;
  END jtry_N72274;
BEGIN
    HelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N72274 := FALSE; jtcont_N72274 := FALSE; jres_N72274 := NIL;
        jtry_N72274(); jres_N72274 := jr_takeExc();
        IF jres_N72274 # NIL THEN
            jexc_N72274 := jr_excObj(jres_N72274);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N72274) THEN
                l_e := jexc_N72274;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_error := jr_concat(jr_concat(jr_concat(jr_str("Failed To Get Instance Args: HashMap="), jm_toString_0__h__cHashMap(l_hashMap)), jr_str(" PageContext=")), jr_strO(l_pageContext));
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, l_error, jr_concat(l_factoryName, jr_str("->HelperFactory")), jr_str("getInstance(String, String, HashMap, PageContext)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N72274) THEN
                l_e := jexc_N72274;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_concat(l_factoryName, jr_str("->HelperFactory")), jr_str("getInstance(String, String, HashMap, PageContext)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N72274);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END HelperFactory__s_getInstance_6__pOTTOOO;
PROCEDURE HelperFactory__s_getInstance_3__pOTT*(l_abeClientInformation: Object; l_factoryName: Object; l_className: Object): Object;
  VAR
    l_logUtil: Object;
    l_anyType: Object;
    l_commonStrings: Object;
    l_e: Object;
    jres_N73512: Object;
    jexc_N73512: Object;
    jtbrk_N73512: BOOLEAN;
    jtcont_N73512: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N73512();
  BEGIN
            l_anyType := jm_getInstance_2__hOT__cAbeFactory(AbeFactory__s_getInstance_0__h(), l_abeClientInformation, l_className);
            IF jr_exc # NIL THEN RETURN END;
            jretv := l_anyType; jret := TRUE; RETURN;
  END jtry_N73512;
BEGIN
    HelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_logUtil := LogUtil__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        jtbrk_N73512 := FALSE; jtcont_N73512 := FALSE; jres_N73512 := NIL;
        jtry_N73512(); jres_N73512 := jr_takeExc();
        IF jres_N73512 # NIL THEN
            jexc_N73512 := jr_excObj(jres_N73512);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_LicensingException(jexc_N73512) THEN
                l_e := jexc_N73512;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_concat(l_factoryName, jr_str("->HelperFactory")), jr_str("getInstance(String, String, HashMap, PageContext)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF jisa_Exception(jexc_N73512) THEN
                l_e := jexc_N73512;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                l_commonStrings := CommonStrings__s_getInstance_0__h();
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_put_4__hTTTU__cLogUtil(l_logUtil, jgetf_EXCEPTION__cCommonStrings(l_commonStrings), jr_concat(l_factoryName, jr_str("->HelperFactory")), jr_str("getInstance(String, String, HashMap, PageContext)"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N73512);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END HelperFactory__s_getInstance_3__pOTT;

