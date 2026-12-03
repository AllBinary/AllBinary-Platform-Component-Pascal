(* Generated Code Do Not Modify *)
(*jpackage admin.taghelpers*)

(*jclass DownloadItemsRequestHelperFactory extends TagHelperFactory*)
TYPE
  DownloadItemsRequestHelperFactory* = POINTER TO DownloadItemsRequestHelperFactoryDesc;
  DownloadItemsRequestHelperFactoryDesc* = EXTENSIBLE RECORD (TagHelperFactoryDesc)
    f_logUtil*: Object;
  END;
VAR
  DownloadItemsRequestHelperFactory__sinit: BOOLEAN;
PROCEDURE DownloadItemsRequestHelperFactory__clinit*();
BEGIN
    IF DownloadItemsRequestHelperFactory__sinit THEN RETURN END;
    DownloadItemsRequestHelperFactory__sinit := TRUE;
    TagHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsRequestHelperFactory__clinit;
PROCEDURE DownloadItemsRequestHelperFactory__initFields*(this: DownloadItemsRequestHelperFactory);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsRequestHelperFactory__initFields;
PROCEDURE DownloadItemsRequestHelperFactory__init_0__p*(this: DownloadItemsRequestHelperFactory);
BEGIN
    TagHelperFactory__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DownloadItemsRequestHelperFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DownloadItemsRequestHelperFactory__init_0__p;
PROCEDURE DownloadItemsRequestHelperFactory__new_0__p*(): Object;
  VAR this: DownloadItemsRequestHelperFactory;
BEGIN
    DownloadItemsRequestHelperFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DownloadItemsRequestHelperFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DownloadItemsRequestHelperFactory__new_0__p;
PROCEDURE (VAR this: DownloadItemsRequestHelperFactoryDesc) m_getInstance_2__pOO_rO*(l_hashMap: Object; l_pageContext: Object): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N69228: Object;
    jexc_N69228: Object;
    jtbrk_N69228: BOOLEAN;
    jtcont_N69228: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N69228();
  BEGIN
            jretv := DownloadItemsRequestHelper__new_2__hOO(l_hashMap, l_pageContext); jret := TRUE; RETURN;
  END jtry_N69228;
BEGIN
        jtbrk_N69228 := FALSE; jtcont_N69228 := FALSE; jres_N69228 := NIL;
        jtry_N69228(); jres_N69228 := jr_takeExc();
        IF jres_N69228 # NIL THEN
            jexc_N69228 := jr_excObj(jres_N69228);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N69228) THEN
                l_e := jexc_N69228;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERFACTORYERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jgetf_GET_INSTANCE__cCommonStrings(this.f_commonStrings), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            RETURN NIL;
            ELSE
                jr_throw(jres_N69228);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_getInstance_2__pOO_rO;

