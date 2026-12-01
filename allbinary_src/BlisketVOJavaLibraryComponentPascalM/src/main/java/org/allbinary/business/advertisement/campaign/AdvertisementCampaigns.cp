(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.campaign*)

(*jclass AdvertisementCampaigns extends Object implements AdvertisementCampaignsInterface*)
TYPE
  AdvertisementCampaigns* = POINTER TO AdvertisementCampaignsDesc;
  AdvertisementCampaignsDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_advertisementsVector*: Object;
  END;
VAR
  AdvertisementCampaigns__sinit: BOOLEAN;
PROCEDURE AdvertisementCampaigns__clinit*();
BEGIN
    IF AdvertisementCampaigns__sinit THEN RETURN END;
    AdvertisementCampaigns__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementCampaigns__clinit;
PROCEDURE AdvertisementCampaigns__initFields*(this: AdvertisementCampaigns);
BEGIN
END AdvertisementCampaigns__initFields;
PROCEDURE AdvertisementCampaigns__init_1__pO*(this: AdvertisementCampaigns; l_vector: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementCampaigns__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_advertisementsVector := this.f_advertisementsVector;
END AdvertisementCampaigns__init_1__pO;
PROCEDURE AdvertisementCampaigns__new_1__pO*(l_vector: Object): Object;
  VAR this: AdvertisementCampaigns;
BEGIN
    AdvertisementCampaigns__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementCampaigns__init_1__pO(this, l_vector);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementCampaigns__new_1__pO;
PROCEDURE (VAR this: AdvertisementCampaignsDesc) m_add_1__pO_rV*(l_advertisementInterface: Object), EXTENSIBLE;
BEGIN
        jm_add_1__hO__cBasicArrayList(this.f_advertisementsVector, l_advertisementInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_add_1__pO_rV;
PROCEDURE (VAR this: AdvertisementCampaignsDesc) m_get_1__pI_rO*(l_index: INTEGER): Object, EXTENSIBLE;
BEGIN
        RETURN jcast_AdvertisementInterface(jm_get_1__hI__cBasicArrayList(this.f_advertisementsVector, l_index));
    RETURN NIL;
END m_get_1__pI_rO;
PROCEDURE (VAR this: AdvertisementCampaignsDesc) m_size_0__p_rI*(): INTEGER, EXTENSIBLE;
BEGIN
        RETURN jm_size_0__h__cBasicArrayList(this.f_advertisementsVector);
    RETURN 0;
END m_size_0__p_rI;
PROCEDURE (VAR this: AdvertisementCampaignsDesc) m_isEnabled_0__p_rZ*(): BOOLEAN, EXTENSIBLE;
BEGIN
        RETURN TRUE;
    RETURN FALSE;
END m_isEnabled_0__p_rZ;
PROCEDURE (VAR this: AdvertisementCampaignsDesc) m_search_1__pO_rO*(l_advertisementSearchInterface: Object): Object, EXTENSIBLE;
BEGIN
        RETURN NIL;
    RETURN NIL;
END m_search_1__pO_rO;

