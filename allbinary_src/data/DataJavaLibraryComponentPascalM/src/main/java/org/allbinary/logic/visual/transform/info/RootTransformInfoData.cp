(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass RootTransformInfoData extends Object*)
TYPE
  RootTransformInfoData* = POINTER TO RootTransformInfoDataDesc;
  RootTransformInfoDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  RootTransformInfoData__sinit: BOOLEAN;
  RootTransformInfoData__sv_NAME*: Object;
PROCEDURE RootTransformInfoData__sget_NAME*(): Object; BEGIN RootTransformInfoData__clinit(); RETURN RootTransformInfoData__sv_NAME END RootTransformInfoData__sget_NAME;
PROCEDURE RootTransformInfoData__sset_NAME*(v: Object): Object; BEGIN RootTransformInfoData__clinit(); RootTransformInfoData__sv_NAME := v; RETURN v END RootTransformInfoData__sset_NAME;
PROCEDURE RootTransformInfoData__clinit*();
BEGIN
    IF RootTransformInfoData__sinit THEN RETURN END;
    RootTransformInfoData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    RootTransformInfoData__sv_NAME := jr_str("ROOT_TRANSFORM_INFO_NAME");
    IF jr_exc # NIL THEN RETURN END;
END RootTransformInfoData__clinit;
PROCEDURE RootTransformInfoData__initFields*(this: RootTransformInfoData);
BEGIN
END RootTransformInfoData__initFields;
PROCEDURE RootTransformInfoData__init_0__p*(this: RootTransformInfoData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    RootTransformInfoData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END RootTransformInfoData__init_0__p;
PROCEDURE RootTransformInfoData__new_0__p*(): Object;
  VAR this: RootTransformInfoData;
BEGIN
    RootTransformInfoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    RootTransformInfoData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END RootTransformInfoData__new_0__p;

