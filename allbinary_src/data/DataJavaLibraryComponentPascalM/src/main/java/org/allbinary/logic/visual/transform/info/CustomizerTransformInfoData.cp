(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info*)

(*jclass CustomizerTransformInfoData extends Object*)
TYPE
  CustomizerTransformInfoData* = POINTER TO CustomizerTransformInfoDataDesc;
  CustomizerTransformInfoDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  CustomizerTransformInfoData__sinit: BOOLEAN;
  CustomizerTransformInfoData__sv_NAME*: Object;
PROCEDURE CustomizerTransformInfoData__sget_NAME*(): Object; BEGIN CustomizerTransformInfoData__clinit(); RETURN CustomizerTransformInfoData__sv_NAME END CustomizerTransformInfoData__sget_NAME;
PROCEDURE CustomizerTransformInfoData__sset_NAME*(v: Object): Object; BEGIN CustomizerTransformInfoData__clinit(); CustomizerTransformInfoData__sv_NAME := v; RETURN v END CustomizerTransformInfoData__sset_NAME;
PROCEDURE CustomizerTransformInfoData__clinit*();
BEGIN
    IF CustomizerTransformInfoData__sinit THEN RETURN END;
    CustomizerTransformInfoData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CustomizerTransformInfoData__sv_NAME := jr_str("CUSTOMIZER_TRANSFORM_INFO_NAME");
    IF jr_exc # NIL THEN RETURN END;
END CustomizerTransformInfoData__clinit;
PROCEDURE CustomizerTransformInfoData__initFields*(this: CustomizerTransformInfoData);
BEGIN
END CustomizerTransformInfoData__initFields;
PROCEDURE CustomizerTransformInfoData__init_0__p*(this: CustomizerTransformInfoData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CustomizerTransformInfoData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END CustomizerTransformInfoData__init_0__p;
PROCEDURE CustomizerTransformInfoData__new_0__p*(): Object;
  VAR this: CustomizerTransformInfoData;
BEGIN
    CustomizerTransformInfoData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CustomizerTransformInfoData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CustomizerTransformInfoData__new_0__p;

