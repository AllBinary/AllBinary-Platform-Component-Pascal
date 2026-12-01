(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.campaign*)

(*jclass AdvertisementCampaignData extends Object*)
TYPE
  AdvertisementCampaignData* = POINTER TO AdvertisementCampaignDataDesc;
  AdvertisementCampaignDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_DESCRIPTION*: Object;
    f_CONFIG*: Object;
  END;
VAR
  AdvertisementCampaignData__sinit: BOOLEAN;
  AdvertisementCampaignData__sv_instance*: Object;
PROCEDURE AdvertisementCampaignData__sget_instance*(): Object; BEGIN AdvertisementCampaignData__clinit(); RETURN AdvertisementCampaignData__sv_instance END AdvertisementCampaignData__sget_instance;
PROCEDURE AdvertisementCampaignData__sset_instance*(v: Object): Object; BEGIN AdvertisementCampaignData__clinit(); AdvertisementCampaignData__sv_instance := v; RETURN v END AdvertisementCampaignData__sset_instance;
PROCEDURE AdvertisementCampaignData__clinit*();
BEGIN
    IF AdvertisementCampaignData__sinit THEN RETURN END;
    AdvertisementCampaignData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementCampaignData__sv_instance := AdvertisementCampaignData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementCampaignData__clinit;
PROCEDURE AdvertisementCampaignData__initFields*(this: AdvertisementCampaignData);
BEGIN
    this.f_NAME := jr_str("ADVERTISEMENTCAMPAIGN_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESCRIPTION := jr_str("ADVERTISEMENTCAMPAIGN_DESCRIPTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CONFIG := jr_str("ADVERTISEMENTCAMPAIGN_CONFIG");
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementCampaignData__initFields;
PROCEDURE AdvertisementCampaignData__s_getInstance_0__p*(): Object;
BEGIN
    AdvertisementCampaignData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdvertisementCampaignData__sget_instance();
    RETURN NIL;
END AdvertisementCampaignData__s_getInstance_0__p;
PROCEDURE AdvertisementCampaignData__init_0__p*(this: AdvertisementCampaignData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementCampaignData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementCampaignData__init_0__p;
PROCEDURE AdvertisementCampaignData__new_0__p*(): Object;
  VAR this: AdvertisementCampaignData;
BEGIN
    AdvertisementCampaignData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementCampaignData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementCampaignData__new_0__p;

