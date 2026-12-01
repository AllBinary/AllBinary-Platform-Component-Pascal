(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.part*)

(*jclass PartInterfaceUtil extends Object*)
TYPE
  PartInterfaceUtil* = POINTER TO PartInterfaceUtilDesc;
  PartInterfaceUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PartInterfaceUtil__sinit: BOOLEAN;
  PartInterfaceUtil__sv_SINGLETON*: JObjArray;
PROCEDURE PartInterfaceUtil__sget_SINGLETON*(): JObjArray; BEGIN PartInterfaceUtil__clinit(); RETURN PartInterfaceUtil__sv_SINGLETON END PartInterfaceUtil__sget_SINGLETON;
PROCEDURE PartInterfaceUtil__sset_SINGLETON*(v: JObjArray): JObjArray; BEGIN PartInterfaceUtil__clinit(); PartInterfaceUtil__sv_SINGLETON := v; RETURN v END PartInterfaceUtil__sset_SINGLETON;
PROCEDURE PartInterfaceUtil__clinit*();
BEGIN
    IF PartInterfaceUtil__sinit THEN RETURN END;
    PartInterfaceUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PartInterfaceUtil__sv_SINGLETON := jr_newObjArray(0);
    IF jr_exc # NIL THEN RETURN END;
END PartInterfaceUtil__clinit;
PROCEDURE PartInterfaceUtil__initFields*(this: PartInterfaceUtil);
BEGIN
END PartInterfaceUtil__initFields;
PROCEDURE PartInterfaceUtil__init_0__p*(this: PartInterfaceUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PartInterfaceUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PartInterfaceUtil__init_0__p;
PROCEDURE PartInterfaceUtil__new_0__p*(): Object;
  VAR this: PartInterfaceUtil;
BEGIN
    PartInterfaceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PartInterfaceUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PartInterfaceUtil__new_0__p;
PROCEDURE PartInterfaceUtil__s_getZeroArray_0__p*(): JObjArray;
BEGIN
    PartInterfaceUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PartInterfaceUtil__sget_SINGLETON();
    RETURN NIL;
END PartInterfaceUtil__s_getZeroArray_0__p;

