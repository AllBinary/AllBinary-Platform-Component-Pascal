(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item*)

(*jclass BasicItemData extends Object*)
TYPE
  BasicItemData* = POINTER TO BasicItemDataDesc;
  BasicItemDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_ITEM*: Object;
    f_TOTAL*: Object;
    f_ID*: Object;
    f_NUMBER*: Object;
    f_INBASKETS*: Object;
    f_WEIGHT*: Object;
    f_NEWORUSED*: Object;
    f_SUMMARY*: Object;
    f_DISTRIBUTOR*: Object;
    f_IDUSEDBYDISTRIBUTOR*: Object;
    f_PRODUCEDBY*: Object;
    f_PRODUCTIONDATE*: Object;
    f_STARTPRODUCTIONDATE*: Object;
    f_DESCRIPTION*: Object;
    f_KEYWORDS*: Object;
    f_CATEGORY*: Object;
    f_TYPE*: Object;
    f_IMAGE*: Object;
    f_SMALLIMAGE*: Object;
    f_MEDIUMIMAGE*: Object;
    f_LARGEIMAGE*: Object;
    f_PRICE*: Object;
    f_COMMENT*: Object;
    f_CUSTOMS*: Object;
    f_DOWNLOADS*: Object;
    f_GROUPS*: Object;
    f_OPTIONS*: Object;
    f_PERMISSIONS*: Object;
    f_SPECIALS*: Object;
  END;
VAR
  BasicItemData__sinit: BOOLEAN;
  BasicItemData__sv_instance*: Object;
PROCEDURE BasicItemData__sget_instance*(): Object; BEGIN BasicItemData__clinit(); RETURN BasicItemData__sv_instance END BasicItemData__sget_instance;
PROCEDURE BasicItemData__sset_instance*(v: Object): Object; BEGIN BasicItemData__clinit(); BasicItemData__sv_instance := v; RETURN v END BasicItemData__sset_instance;
PROCEDURE BasicItemData__clinit*();
BEGIN
    IF BasicItemData__sinit THEN RETURN END;
    BasicItemData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BasicItemData__sv_instance := BasicItemData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BasicItemData__clinit;
PROCEDURE BasicItemData__initFields*(this: BasicItemData);
BEGIN
    this.f_ITEM := jr_str("BASICITEM");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TOTAL := jr_str("BASICITEM_TOTAL");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ID := jr_str("BASICITEM_ID");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBER := jr_str("BASICITEM_NUMBER");
    IF jr_exc # NIL THEN RETURN END;
    this.f_INBASKETS := jr_str("BASICITEM_IN_BASKETS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_WEIGHT := jr_str("BASICITEM_WEIGHT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NEWORUSED := jr_str("BASICITEM_NEW_OR_USED");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SUMMARY := jr_str("BASICITEM_SUMMARY");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DISTRIBUTOR := jr_str("BASICITEM_DISTRIBUTOR");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IDUSEDBYDISTRIBUTOR := jr_str("BASICITEM_IDUSEDBYDISTRIBUTOR");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRODUCEDBY := jr_str("BASICITEM_PRODUCEDBY");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRODUCTIONDATE := jr_str("BASICITEM_PRODUCTIONDATE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_STARTPRODUCTIONDATE := jr_str("BASICITEM_STARTPRODUCTIONDATE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESCRIPTION := jr_str("BASICITEM_DESCRIPTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_KEYWORDS := jr_str("BASICITEM_KEYWORDS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CATEGORY := jr_str("BASICITEM_CATEGORY");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TYPE := jr_str("BASICITEM_TYPE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_IMAGE := jr_str("BASICITEM_IMG");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SMALLIMAGE := jr_str("BASICITEM_SMALL_IMG");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MEDIUMIMAGE := jr_str("BASICITEM_MEDIUM_IMG");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LARGEIMAGE := jr_str("BASICITEM_LARGE_IMG");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PRICE := jr_str("BASICITEM_PRICE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_COMMENT := jr_str("BASICITEM_COMMENT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CUSTOMS := jr_str("BASICITEM_CUSTOMS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DOWNLOADS := jr_str("BASICITEM_DOWNLOADS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GROUPS := jr_str("BASICITEM_GROUPS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OPTIONS := jr_str("BASICITEM_OPTIONS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PERMISSIONS := jr_str("BASICITEM_PERMISSIONS");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SPECIALS := jr_str("BASICITEM_SPECIALS");
    IF jr_exc # NIL THEN RETURN END;
END BasicItemData__initFields;
PROCEDURE BasicItemData__init_0__p*(this: BasicItemData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BasicItemData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BasicItemData__init_0__p;
PROCEDURE BasicItemData__new_0__p*(): Object;
  VAR this: BasicItemData;
BEGIN
    BasicItemData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicItemData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicItemData__new_0__p;
PROCEDURE BasicItemData__s_getInstance_0__p*(): Object;
BEGIN
    BasicItemData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BasicItemData__sget_instance();
    RETURN NIL;
END BasicItemData__s_getInstance_0__p;

