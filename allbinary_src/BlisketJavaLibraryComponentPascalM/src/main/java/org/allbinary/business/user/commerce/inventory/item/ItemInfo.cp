(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory.item*)

(*jclass ItemInfo extends Object*)
TYPE
  ItemInfo* = POINTER TO ItemInfoDesc;
  ItemInfoDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_type*: JObjArray;
    f_view*: JObjArray;
    f_data*: JObjArray;
    f_creationDate*: JObjArray;
    f_lastModified*: JObjArray;
  END;
VAR
  ItemInfo__sinit: BOOLEAN;
PROCEDURE ItemInfo__clinit*();
BEGIN
    IF ItemInfo__sinit THEN RETURN END;
    ItemInfo__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ItemInfo__clinit;
PROCEDURE ItemInfo__initFields*(this: ItemInfo);
BEGIN
END ItemInfo__initFields;
PROCEDURE ItemInfo__init_0__p*(this: ItemInfo);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ItemInfo__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ItemInfo__init_0__p;
PROCEDURE ItemInfo__new_0__p*(): Object;
  VAR this: ItemInfo;
BEGIN
    ItemInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ItemInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ItemInfo__new_0__p;

