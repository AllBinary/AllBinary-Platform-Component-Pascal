(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.campaign*)

(*jclass AdvertisementCampaign extends Object implements AdvertisementCampaignInterface*)
TYPE
  AdvertisementCampaign* = POINTER TO AdvertisementCampaignDesc;
  AdvertisementCampaignDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_hashMap*: Object;
  END;
VAR
  AdvertisementCampaign__sinit: BOOLEAN;
PROCEDURE AdvertisementCampaign__clinit*();
BEGIN
    IF AdvertisementCampaign__sinit THEN RETURN END;
    AdvertisementCampaign__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementCampaign__clinit;
PROCEDURE AdvertisementCampaign__initFields*(this: AdvertisementCampaign);
BEGIN
END AdvertisementCampaign__initFields;
PROCEDURE AdvertisementCampaign__init_1__pO*(this: AdvertisementCampaign; l_hashMap: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementCampaign__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_hashMap := l_hashMap;
END AdvertisementCampaign__init_1__pO;
PROCEDURE AdvertisementCampaign__new_1__pO*(l_hashMap: Object): Object;
  VAR this: AdvertisementCampaign;
BEGIN
    AdvertisementCampaign__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementCampaign__init_1__pO(this, l_hashMap);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementCampaign__new_1__pO;
PROCEDURE (VAR this: AdvertisementCampaignDesc) m_getComponent_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_getComponent_0__p_rO;
PROCEDURE (VAR this: AdvertisementCampaignDesc) m_getName_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_String(jm_get_1__hT__cHashMap(this.f_hashMap, jgetf_NAME__cAdvertisementCampaignData(AdvertisementCampaignData__s_getInstance_0__h())));
    RETURN NIL;
END m_getName_0__p_rT;
PROCEDURE (VAR this: AdvertisementCampaignDesc) m_setComponentName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hTT__cHashMap(this.f_hashMap, DynamicObjectData__sget_NAME(), l_name);
        IF jr_exc # NIL THEN RETURN END;
END m_setComponentName_1__pT_rV;
PROCEDURE (VAR this: AdvertisementCampaignDesc) m_setName_1__pT_rV*(l_name: Object), EXTENSIBLE;
BEGIN
        jm_put_2__hTT__cHashMap(this.f_hashMap, jgetf_NAME__cAdvertisementCampaignData(AdvertisementCampaignData__s_getInstance_0__h()), l_name);
        IF jr_exc # NIL THEN RETURN END;
END m_setName_1__pT_rV;
PROCEDURE (VAR this: AdvertisementCampaignDesc) m_search_1__pO_rO*(l_advertisementSearchInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_search_1__pO_rO;

