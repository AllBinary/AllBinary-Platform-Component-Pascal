(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.area*)

(*jclass AdvertisementArea extends Object implements AdvertisementAreaInterface*)
TYPE
  AdvertisementArea* = POINTER TO AdvertisementAreaDesc;
  AdvertisementAreaDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_name*: Object;
    f_storeName*: Object;
    f_description*: Object;
    f_advertisementAreaConstraintsInterface*: Object;
    f_campaign*: Object;
  END;
VAR
  AdvertisementArea__sinit: BOOLEAN;
PROCEDURE AdvertisementArea__clinit*();
BEGIN
    IF AdvertisementArea__sinit THEN RETURN END;
    AdvertisementArea__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementArea__clinit;
PROCEDURE AdvertisementArea__initFields*(this: AdvertisementArea);
BEGIN
END AdvertisementArea__initFields;
PROCEDURE AdvertisementArea__init_1__pO*(this: AdvertisementArea; l_hashMap: Object);
  VAR
    l_constraintsDomString: Object;
    l_document: Object;
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementArea__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_name := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cAdvertisementAreaData(AdvertisementAreaData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_storeName := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cStoreFrontData(StoreFrontData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        this.f_description := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_DESCRIPTION__cAdvertisementAreaData(AdvertisementAreaData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_constraintsDomString := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_CONSTRAINTS__cAdvertisementAreaData(AdvertisementAreaData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
        l_document := DomDocumentHelper__s_create_1__hT(l_constraintsDomString);
        IF jr_exc # NIL THEN RETURN END;
        this.f_advertisementAreaConstraintsInterface := AdvertisementAreaConstraints__new_1__hO(l_document);
        IF jr_exc # NIL THEN RETURN END;
        this.f_campaign := jcast_String(jm_get_1__hT__cHashMap(l_hashMap, jgetf_NAME__cAdvertisementCampaignData(AdvertisementCampaignData__s_getInstance_0__h())));
        IF jr_exc # NIL THEN RETURN END;
END AdvertisementArea__init_1__pO;
PROCEDURE AdvertisementArea__new_1__pO*(l_hashMap: Object): Object;
  VAR this: AdvertisementArea;
BEGIN
    AdvertisementArea__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementArea__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementArea__new_1__pO;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_name;
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_getStoreName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_storeName;
    RETURN NIL;
END m_getStoreName_0__p_rT;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_getDescription_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_description;
    RETURN NIL;
END m_getDescription_0__p_rT;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_getConstraints_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_advertisementAreaConstraintsInterface;
    RETURN NIL;
END m_getConstraints_0__p_rO;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_getCampaign_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_campaign;
    RETURN NIL;
END m_getCampaign_0__p_rT;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        this.f_name := l_name;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_setStoreName_1__pT_rV*(l_storeName: Object), EXTENSIBLE;
BEGIN
        this.f_storeName := l_storeName;
END m_setStoreName_1__pT_rV;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_setDescription_1__pT_rV*(l_description: Object), EXTENSIBLE;
BEGIN
        this.f_description := l_description;
END m_setDescription_1__pT_rV;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_setConstraints_1__pO_rV*(l_advertisementConstraintsInterface: Object), EXTENSIBLE;
BEGIN
        this.f_advertisementAreaConstraintsInterface := this.f_advertisementAreaConstraintsInterface;
END m_setConstraints_1__pO_rV;
PROCEDURE (VAR this: AdvertisementAreaDesc) m_setCampaign_1__pT_rV*(l_campaign: Object), EXTENSIBLE;
BEGIN
        this.f_campaign := l_campaign;
END m_setCampaign_1__pT_rV;

