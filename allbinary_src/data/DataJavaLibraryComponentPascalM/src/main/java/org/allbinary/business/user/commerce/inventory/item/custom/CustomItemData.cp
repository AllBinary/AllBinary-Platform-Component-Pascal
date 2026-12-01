(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item.custom*)

(*jclass CustomItemData extends Object*)
TYPE
  CustomItemData* = POINTER TO CustomItemDataDesc;
  CustomItemDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomItemData__sinit: BOOLEAN;
  CustomItemData__sv_PACKAGE*: Object;
PROCEDURE CustomItemData__sget_PACKAGE*(): Object; BEGIN CustomItemData__clinit(); RETURN CustomItemData__sv_PACKAGE END CustomItemData__sget_PACKAGE;
PROCEDURE CustomItemData__sset_PACKAGE*(v: Object): Object; BEGIN CustomItemData__clinit(); CustomItemData__sv_PACKAGE := v; RETURN v END CustomItemData__sset_PACKAGE;
PROCEDURE CustomItemData__clinit*();
BEGIN
    IF CustomItemData__sinit THEN RETURN END;
    CustomItemData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CustomItemData__sv_PACKAGE := jr_str("CUSTOMITEM_PACKAGE");
    IF jr_exc # NIL THEN RETURN END;
END CustomItemData__clinit;
PROCEDURE CustomItemData__initFields*(this: CustomItemData);
BEGIN
END CustomItemData__initFields;
PROCEDURE CustomItemData__init_0__p*(this: CustomItemData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomItemData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomItemData__init_0__p;
PROCEDURE CustomItemData__new_0__p*(): Object;
  VAR this: CustomItemData;
BEGIN
    CustomItemData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomItemData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomItemData__new_0__p;

