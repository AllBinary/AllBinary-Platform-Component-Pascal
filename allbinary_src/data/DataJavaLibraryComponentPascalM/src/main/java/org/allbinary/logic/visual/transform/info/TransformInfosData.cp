(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfosData extends Object*)
TYPE
  TransformInfosData* = POINTER TO TransformInfosDataDesc;
  TransformInfosDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NAME*: Object;
    f_GROUP*: Object;
    f_ALL*: Object;
    f_PREVIEW*: Object;
    f_SMALL_PREVIEW*: Object;
  END;
VAR
  TransformInfosData__sinit: BOOLEAN;
  TransformInfosData__sv_instance*: Object;
PROCEDURE TransformInfosData__sget_instance*(): Object; BEGIN TransformInfosData__clinit(); RETURN TransformInfosData__sv_instance END TransformInfosData__sget_instance;
PROCEDURE TransformInfosData__sset_instance*(v: Object): Object; BEGIN TransformInfosData__clinit(); TransformInfosData__sv_instance := v; RETURN v END TransformInfosData__sset_instance;
PROCEDURE TransformInfosData__clinit*();
BEGIN
    IF TransformInfosData__sinit THEN RETURN END;
    TransformInfosData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformInfosData__sv_instance := TransformInfosData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfosData__clinit;
PROCEDURE TransformInfosData__initFields*(this: TransformInfosData);
BEGIN
    this.f_NAME := jr_str("TRANSFORM_INFOS_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_GROUP := jr_str("TRANSFORM_INFOS_GROUP");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ALL := jr_str("TRANSFORM_INFOS_ALL");
    IF jr_exc # NIL THEN RETURN END;
    this.f_PREVIEW := jr_str("TRANSFORM_INFOS_PREVIEW");
    IF jr_exc # NIL THEN RETURN END;
    this.f_SMALL_PREVIEW := jr_str("TRANSFORM_INFOS_SMALL_PREVIEW");
    IF jr_exc # NIL THEN RETURN END;
END TransformInfosData__initFields;
PROCEDURE TransformInfosData__init_0__p*(this: TransformInfosData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfosData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfosData__init_0__p;
PROCEDURE TransformInfosData__new_0__p*(): Object;
  VAR this: TransformInfosData;
BEGIN
    TransformInfosData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfosData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfosData__new_0__p;
PROCEDURE TransformInfosData__s_getInstance_0__p*(): Object;
BEGIN
    TransformInfosData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformInfosData__sget_instance();
    RETURN NIL;
END TransformInfosData__s_getInstance_0__p;

