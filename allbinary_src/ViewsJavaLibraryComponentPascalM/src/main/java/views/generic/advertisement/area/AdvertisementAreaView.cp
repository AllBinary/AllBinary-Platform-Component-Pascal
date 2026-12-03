(* Generated Code Do Not Modify *)
(*jpackage views.generic.advertisement.area*)

(*jclass AdvertisementAreaView extends HttpStoreComponentView implements DomNodeInterface*)
TYPE
  AdvertisementAreaView* = POINTER TO AdvertisementAreaViewDesc;
  AdvertisementAreaViewDesc* = EXTENSIBLE RECORD (HttpStoreComponentViewDesc)
    f_logUtil*: Object;
    f_advertisementAreaName*: Object;
  END;
VAR
  AdvertisementAreaView__sinit: BOOLEAN;
PROCEDURE AdvertisementAreaView__clinit*();
BEGIN
    IF AdvertisementAreaView__sinit THEN RETURN END;
    AdvertisementAreaView__sinit := TRUE;
    HttpStoreComponentView__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementAreaView__clinit;
PROCEDURE AdvertisementAreaView__initFields*(this: AdvertisementAreaView);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementAreaView__initFields;
PROCEDURE AdvertisementAreaView__init_1__pO*(this: AdvertisementAreaView; l_transformInfoInterface: Object);
BEGIN
        HttpStoreComponentView__init_1__hO(this, l_transformInfoInterface);
        IF jr_exc # NIL THEN RETURN END;
        AdvertisementAreaView__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
        this.f_advertisementAreaName := jcast_String(jm_get_1__hT__cHashMap(AdvertisementAreaView__u_getPropertiesHashMap_0__h(this), jgetf_NAME__cAdvertisementAreaData(AdvertisementAreaData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END AdvertisementAreaView__init_1__pO;
PROCEDURE AdvertisementAreaView__new_1__pO*(l_transformInfoInterface: Object): Object;
  VAR this: AdvertisementAreaView;
BEGIN
    AdvertisementAreaView__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementAreaView__init_1__pO(this, l_transformInfoInterface);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementAreaView__new_1__pO;
PROCEDURE (VAR this: AdvertisementAreaViewDesc) m_toXmlNode_1__pO_rO*(l_document: Object): Object, EXTENSIBLE;
  VAR
    l_advertisementAreasEntityInterface: Object;
    l_advertisementAreaInterface: Object;
    l_e: Object;
    jres_N72229: Object;
    jexc_N72229: Object;
    jtbrk_N72229: BOOLEAN;
    jtcont_N72229: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72229();
  BEGIN
            l_advertisementAreasEntityInterface := AdvertisementAreasEntityFactory__s_getInstance_0__h();
            IF jr_exc # NIL THEN RETURN END;
            l_advertisementAreaInterface := jm_get_2__hTT__cAdvertisementAreasEntityInterface(l_advertisementAreasEntityInterface, jm_getStoreName_0__h__cTransformInfoInterface(AdvertisementAreaView__u_getTransformInfoInterface_0__h(this.jself)), this.f_advertisementAreaName);
            IF jr_exc # NIL THEN RETURN END;
            jretv := NIL; jret := TRUE; RETURN;
  END jtry_N72229;
BEGIN
        jtbrk_N72229 := FALSE; jtcont_N72229 := FALSE; jres_N72229 := NIL;
        jtry_N72229(); jres_N72229 := jr_takeExc();
        IF jres_N72229 # NIL THEN
            jexc_N72229 := jr_excObj(jres_N72229);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72229) THEN
                l_e := jexc_N72229;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_XSLLOGGINGERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_FAILURE__cCommonStrings(this.f_commonStrings), this.jself, jr_str("toXmlNode"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72229);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_toXmlNode_1__pO_rO;
PROCEDURE (VAR this: AdvertisementAreaViewDesc) m_addDomNodeInterfaces_0__p_rV*(), EXTENSIBLE;
BEGIN
        AdvertisementAreaView__u_addDomNodeInterface_1__hO(this.jself, jcast_DomNodeInterface(this.jself));
        IF jr_exc # NIL THEN RETURN END;
END m_addDomNodeInterfaces_0__p_rV;
PROCEDURE (VAR this: AdvertisementAreaViewDesc) m_view_0__p_rT*(): Object, EXTENSIBLE;
  VAR
    l_e: Object;
    jres_N72658: Object;
    jexc_N72658: Object;
    jtbrk_N72658: BOOLEAN;
    jtcont_N72658: BOOLEAN;
    jret: BOOLEAN;
    jretv: Object;
  PROCEDURE jtry_N72658();
  BEGIN
            AdvertisementAreaView__u_addDomNodeInterfaces_0__h(this.jself);
            IF jr_exc # NIL THEN RETURN END;
            jretv := AdvertisementAreaView__super_view_0__h(this.jself); jret := TRUE; RETURN;
  END jtry_N72658;
BEGIN
        jtbrk_N72658 := FALSE; jtcont_N72658 := FALSE; jres_N72658 := NIL;
        jtry_N72658(); jres_N72658 := jr_takeExc();
        IF jres_N72658 # NIL THEN
            jexc_N72658 := jr_excObj(jres_N72658);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF jisa_Exception(jexc_N72658) THEN
                l_e := jexc_N72658;
            IF jm_contains_1__hO__cBasicArrayList(LogConfigTypes__sget_LOGGING(), jgetf_TAGHELPERERROR__cLogConfigTypeFactory(LogConfigTypeFactory__s_getInstance_0__h())) THEN
                jm_put_4__hTOTU__cLogUtil(this.f_logUtil, jgetf_EXCEPTION__cCommonStrings(this.f_commonStrings), this.jself, jr_str("view()"), l_e);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            jr_throw(l_e);
            IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jr_throw(jres_N72658);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jret THEN RETURN jretv END;
    RETURN NIL;
END m_view_0__p_rT;

