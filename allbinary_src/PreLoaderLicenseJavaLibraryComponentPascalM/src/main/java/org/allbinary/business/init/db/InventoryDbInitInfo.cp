(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.init.db*)

(*jclass InventoryDbInitInfo extends DbInitInfo*)
TYPE
  InventoryDbInitInfo* = POINTER TO InventoryDbInitInfoDesc;
  InventoryDbInitInfoDesc* = EXTENSIBLE RECORD (DbInitInfoDesc)
  END;
VAR
  InventoryDbInitInfo__sinit: BOOLEAN;
  InventoryDbInitInfo__sv_INITFILE*: Object;
PROCEDURE InventoryDbInitInfo__sget_INITFILE*(): Object; BEGIN InventoryDbInitInfo__clinit(); RETURN InventoryDbInitInfo__sv_INITFILE END InventoryDbInitInfo__sget_INITFILE;
PROCEDURE InventoryDbInitInfo__sset_INITFILE*(v: Object): Object; BEGIN InventoryDbInitInfo__clinit(); InventoryDbInitInfo__sv_INITFILE := v; RETURN v END InventoryDbInitInfo__sset_INITFILE;
PROCEDURE InventoryDbInitInfo__clinit*();
BEGIN
    IF InventoryDbInitInfo__sinit THEN RETURN END;
    InventoryDbInitInfo__sinit := TRUE;
    DbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN END;
    InventoryDbInitInfo__sv_INITFILE := jr_str("inventorydbinitdata.dat");
    IF jr_exc # NIL THEN RETURN END;
END InventoryDbInitInfo__clinit;
PROCEDURE InventoryDbInitInfo__initFields*(this: InventoryDbInitInfo);
BEGIN
END InventoryDbInitInfo__initFields;
PROCEDURE InventoryDbInitInfo__init_0__p*(this: InventoryDbInitInfo);
BEGIN
        DbInitInfo__init_2__hTZ(this, InventoryDbInitInfo__uget_INITFILE(this), TRUE);
        IF jr_exc # NIL THEN RETURN END;
        InventoryDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InventoryDbInitInfo__init_0__p;
PROCEDURE InventoryDbInitInfo__new_0__p*(): Object;
  VAR this: InventoryDbInitInfo;
BEGIN
    InventoryDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryDbInitInfo__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryDbInitInfo__new_0__p;
PROCEDURE InventoryDbInitInfo__init_1__pZ*(this: InventoryDbInitInfo; l_read: BOOLEAN);
BEGIN
        DbInitInfo__init_2__hTZ(this, InventoryDbInitInfo__uget_INITFILE(this), l_read);
        IF jr_exc # NIL THEN RETURN END;
        InventoryDbInitInfo__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END InventoryDbInitInfo__init_1__pZ;
PROCEDURE InventoryDbInitInfo__new_1__pZ*(l_read: BOOLEAN): Object;
  VAR this: InventoryDbInitInfo;
BEGIN
    InventoryDbInitInfo__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    InventoryDbInitInfo__init_1__pZ(this, l_read);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END InventoryDbInitInfo__new_1__pZ;

