(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.advertisement.search.website*)

(*jclass BasicAdvertisementWebsite extends Object implements AdvertisementWebsiteInterface*)
TYPE
  BasicAdvertisementWebsite* = POINTER TO BasicAdvertisementWebsiteDesc;
  BasicAdvertisementWebsiteDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_websiteId*: Object;
  END;
VAR
  BasicAdvertisementWebsite__sinit: BOOLEAN;
PROCEDURE BasicAdvertisementWebsite__clinit*();
BEGIN
    IF BasicAdvertisementWebsite__sinit THEN RETURN END;
    BasicAdvertisementWebsite__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicAdvertisementWebsite__clinit;
PROCEDURE BasicAdvertisementWebsite__initFields*(this: BasicAdvertisementWebsite);
BEGIN
END BasicAdvertisementWebsite__initFields;
PROCEDURE BasicAdvertisementWebsite__init_1__pT*(this: BasicAdvertisementWebsite; l_websiteId: Object);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicAdvertisementWebsite__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_websiteId := l_websiteId;
END BasicAdvertisementWebsite__init_1__pT;
PROCEDURE BasicAdvertisementWebsite__new_1__pT*(l_websiteId: Object): Object;
  VAR this: BasicAdvertisementWebsite;
BEGIN
    BasicAdvertisementWebsite__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicAdvertisementWebsite__init_1__pT(this, l_websiteId);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicAdvertisementWebsite__new_1__pT;
PROCEDURE (VAR this: BasicAdvertisementWebsiteDesc) m_toString_0__p_rT*(): Object, EXTENSIBLE;
BEGIN
        RETURN this.f_websiteId;
    RETURN NIL;
END m_toString_0__p_rT;

