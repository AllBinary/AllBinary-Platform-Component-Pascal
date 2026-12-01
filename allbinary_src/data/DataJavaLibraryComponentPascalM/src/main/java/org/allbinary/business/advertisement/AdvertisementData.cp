(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement*)

(*jclass AdvertisementData extends Object*)
TYPE
  AdvertisementData* = POINTER TO AdvertisementDataDesc;
  AdvertisementDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_DESCRIPTION*: Object;
  END;
VAR
  AdvertisementData__sinit: BOOLEAN;
  AdvertisementData__sv_instance*: Object;
PROCEDURE AdvertisementData__sget_instance*(): Object; BEGIN AdvertisementData__clinit(); RETURN AdvertisementData__sv_instance END AdvertisementData__sget_instance;
PROCEDURE AdvertisementData__sset_instance*(v: Object): Object; BEGIN AdvertisementData__clinit(); AdvertisementData__sv_instance := v; RETURN v END AdvertisementData__sset_instance;
PROCEDURE AdvertisementData__clinit*();
BEGIN
    IF AdvertisementData__sinit THEN RETURN END;
    AdvertisementData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementData__sv_instance := AdvertisementData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementData__clinit;
PROCEDURE AdvertisementData__initFields*(this: AdvertisementData);
BEGIN
    this.f_NAME := jr_str("ADVERTISEMENT_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESCRIPTION := jr_str("ADVERTISEMENT_DESCRIPTION");
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementData__initFields;
PROCEDURE AdvertisementData__s_getInstance_0__p*(): Object;
BEGIN
    AdvertisementData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdvertisementData__sget_instance();
    RETURN NIL;
END AdvertisementData__s_getInstance_0__p;
PROCEDURE AdvertisementData__init_0__p*(this: AdvertisementData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementData__init_0__p;
PROCEDURE AdvertisementData__new_0__p*(): Object;
  VAR this: AdvertisementData;
BEGIN
    AdvertisementData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementData__new_0__p;

