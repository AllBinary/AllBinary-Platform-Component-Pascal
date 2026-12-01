(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.search*)

(*jclass AdvertisementSearchData extends Object*)
TYPE
  AdvertisementSearchData* = POINTER TO AdvertisementSearchDataDesc;
  AdvertisementSearchDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_TITLE*: Object;
    f_PRICE*: Object;
    f_RELEVANCY*: Object;
    f_POPULARITY*: Object;
  END;
VAR
  AdvertisementSearchData__sinit: BOOLEAN;
  AdvertisementSearchData__sv_instance*: Object;
PROCEDURE AdvertisementSearchData__sget_instance*(): Object; BEGIN AdvertisementSearchData__clinit(); RETURN AdvertisementSearchData__sv_instance END AdvertisementSearchData__sget_instance;
PROCEDURE AdvertisementSearchData__sset_instance*(v: Object): Object; BEGIN AdvertisementSearchData__clinit(); AdvertisementSearchData__sv_instance := v; RETURN v END AdvertisementSearchData__sset_instance;
PROCEDURE AdvertisementSearchData__clinit*();
BEGIN
    IF AdvertisementSearchData__sinit THEN RETURN END;
    AdvertisementSearchData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementSearchData__sv_instance := AdvertisementSearchData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementSearchData__clinit;
PROCEDURE AdvertisementSearchData__initFields*(this: AdvertisementSearchData);
BEGIN
    this.f_TITLE := jr_str("AFFILIATE_TITLE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRICE := jr_str("AFFILIATE_PRICE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_RELEVANCY := jr_str("AFFILIATE_RELEVANCY");
    IF jr_exc # NIL THEN RETURN END;
    this.f_POPULARITY := jr_str("AFFILIATE_POPULARITY");
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementSearchData__initFields;
PROCEDURE AdvertisementSearchData__s_getInstance_0__p*(): Object;
BEGIN
    AdvertisementSearchData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN AdvertisementSearchData__sget_instance();
    RETURN NIL;
END AdvertisementSearchData__s_getInstance_0__p;
PROCEDURE AdvertisementSearchData__init_0__p*(this: AdvertisementSearchData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AdvertisementSearchData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AdvertisementSearchData__init_0__p;
PROCEDURE AdvertisementSearchData__new_0__p*(): Object;
  VAR this: AdvertisementSearchData;
BEGIN
    AdvertisementSearchData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AdvertisementSearchData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AdvertisementSearchData__new_0__p;

