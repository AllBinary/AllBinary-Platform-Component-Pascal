(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business*)

(*jclass DynamicObjectData extends Object*)
TYPE
  DynamicObjectData* = POINTER TO DynamicObjectDataDesc;
  DynamicObjectDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  DynamicObjectData__sinit: BOOLEAN;
  DynamicObjectData__sv_NAME*: Object;
PROCEDURE DynamicObjectData__sget_NAME*(): Object; BEGIN DynamicObjectData__clinit(); RETURN DynamicObjectData__sv_NAME END DynamicObjectData__sget_NAME;
PROCEDURE DynamicObjectData__sset_NAME*(v: Object): Object; BEGIN DynamicObjectData__clinit(); DynamicObjectData__sv_NAME := v; RETURN v END DynamicObjectData__sset_NAME;
PROCEDURE DynamicObjectData__clinit*();
BEGIN
    IF DynamicObjectData__sinit THEN RETURN END;
    DynamicObjectData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    DynamicObjectData__sv_NAME := jr_str("DYNAMICCOMPONENT_NAME");
    IF jr_exc # NIL THEN RETURN END;
END DynamicObjectData__clinit;
PROCEDURE DynamicObjectData__initFields*(this: DynamicObjectData);
BEGIN
END DynamicObjectData__initFields;
PROCEDURE DynamicObjectData__init_0__p*(this: DynamicObjectData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    DynamicObjectData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END DynamicObjectData__init_0__p;
PROCEDURE DynamicObjectData__new_0__p*(): Object;
  VAR this: DynamicObjectData;
BEGIN
    DynamicObjectData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    DynamicObjectData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END DynamicObjectData__new_0__p;

