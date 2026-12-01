(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass TransformInfoData extends Object*)
TYPE
  TransformInfoData* = POINTER TO TransformInfoDataDesc;
  TransformInfoDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_PARENT*: Object;
    f_MAPPED*: Object;
    f_NAME*: Object;
    f_DESCRIPTION*: Object;
    f_CATEGORY*: Object;
    f_OBJECTFILENAME*: Object;
    f_OBJECT*: Object;
    f_OBJECTCONFIGFILENAME*: Object;
    f_OBJECTCONFIG*: Object;
    f_TEMPLATEFILENAME*: Object;
    f_TEMPLATE*: Object;
    f_DATAFILENAME*: Object;
    f_DATA*: Object;
    f_LABEL*: Object;
    f_OWNER*: Object;
    f_PARTIAL*: Object;
  END;
VAR
  TransformInfoData__sinit: BOOLEAN;
  TransformInfoData__sv_instance*: Object;
PROCEDURE TransformInfoData__sget_instance*(): Object; BEGIN TransformInfoData__clinit(); RETURN TransformInfoData__sv_instance END TransformInfoData__sget_instance;
PROCEDURE TransformInfoData__sset_instance*(v: Object): Object; BEGIN TransformInfoData__clinit(); TransformInfoData__sv_instance := v; RETURN v END TransformInfoData__sset_instance;
PROCEDURE TransformInfoData__clinit*();
BEGIN
    IF TransformInfoData__sinit THEN RETURN END;
    TransformInfoData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoData__sv_instance := TransformInfoData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoData__clinit;
PROCEDURE TransformInfoData__initFields*(this: TransformInfoData);
BEGIN
    this.f_PARENT := jr_str("TRANSFORM_INFO_PARENT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_MAPPED := jr_str("TRANSFORM_INFO_MAPPED");
    IF jr_exc # NIL THEN RETURN END;
    this.f_NAME := jr_str("TRANSFORM_INFO_NAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DESCRIPTION := jr_str("TRANSFORM_INFO_DESCRIPTION");
    IF jr_exc # NIL THEN RETURN END;
    this.f_CATEGORY := jr_str("TRANSFORM_INFO_CATEGORY");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OBJECTFILENAME := jr_str("TRANSFORM_INFO_OBJECTFILENAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OBJECT := jr_str("TRANSFORM_INFO_OBJECT");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OBJECTCONFIGFILENAME := jr_str("TRANSFORM_INFO_OBJECTCONFIGFILENAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OBJECTCONFIG := jr_str("TRANSFORM_INFO_OBJECTCONFIG");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TEMPLATEFILENAME := jr_str("TRANSFORM_INFO_TEMPLATEFILENAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_TEMPLATE := jr_str("TRANSFORM_INFO_TEMPLATE");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DATAFILENAME := jr_str("TRANSFORM_INFO_DATAFILENAME");
    IF jr_exc # NIL THEN RETURN END;
    this.f_DATA := jr_str("TRANSFORM_INFO_DATA");
    IF jr_exc # NIL THEN RETURN END;
    this.f_LABEL := jr_str("TRANSFORM_INFO_LABEL");
    IF jr_exc # NIL THEN RETURN END;
    this.f_OWNER := jr_concat(jr_str("OWNER_"), this.f_NAME);
    IF jr_exc # NIL THEN RETURN END;
    this.f_PARTIAL := jr_concat(jr_str("PARTIAL_"), this.f_NAME);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoData__initFields;
PROCEDURE TransformInfoData__s_getInstance_0__p*(): Object;
BEGIN
    TransformInfoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformInfoData__sget_instance();
    RETURN NIL;
END TransformInfoData__s_getInstance_0__p;
PROCEDURE TransformInfoData__init_0__p*(this: TransformInfoData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoData__init_0__p;
PROCEDURE TransformInfoData__new_0__p*(): Object;
  VAR this: TransformInfoData;
BEGIN
    TransformInfoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoData__new_0__p;

