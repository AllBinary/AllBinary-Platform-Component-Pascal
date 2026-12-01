(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.user.commerce.inventory*)

(*jclass InventoryData extends Object*)
TYPE
  InventoryData* = POINTER TO InventoryDataDesc;
  InventoryDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  InventoryData__sinit: BOOLEAN;
  InventoryData__sv_INVENTORY*: Object;
PROCEDURE InventoryData__sget_INVENTORY*(): Object; BEGIN InventoryData__clinit(); RETURN InventoryData__sv_INVENTORY END InventoryData__sget_INVENTORY;
PROCEDURE InventoryData__sset_INVENTORY*(v: Object): Object; BEGIN InventoryData__clinit(); InventoryData__sv_INVENTORY := v; RETURN v END InventoryData__sset_INVENTORY;
PROCEDURE InventoryData__clinit*();
BEGIN
    IF InventoryData__sinit THEN RETURN END;
    InventoryData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InventoryData__sv_INVENTORY := jr_str("INVENTORY");
    IF jr_exc # NIL THEN RETURN END;
END InventoryData__clinit;
PROCEDURE InventoryData__initFields*(this: InventoryData);
BEGIN
END InventoryData__initFields;
PROCEDURE InventoryData__init_0__p*(this: InventoryData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    InventoryData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END InventoryData__init_0__p;
PROCEDURE InventoryData__new_0__p*(): Object;
  VAR this: InventoryData;
BEGIN
    InventoryData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryData__new_0__p;

