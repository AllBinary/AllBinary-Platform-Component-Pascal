(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.info.template*)

(*jclass TransformInfoTemplateData extends Object*)
TYPE
  TransformInfoTemplateData* = POINTER TO TransformInfoTemplateDataDesc;
  TransformInfoTemplateDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_UNCRYPTED_EXTENSION*: Object;
    f_ENCRYPTED_EXTENSION*: Object;
  END;
VAR
  TransformInfoTemplateData__sinit: BOOLEAN;
  TransformInfoTemplateData__sv_instance*: Object;
PROCEDURE TransformInfoTemplateData__sget_instance*(): Object; BEGIN TransformInfoTemplateData__clinit(); RETURN TransformInfoTemplateData__sv_instance END TransformInfoTemplateData__sget_instance;
PROCEDURE TransformInfoTemplateData__sset_instance*(v: Object): Object; BEGIN TransformInfoTemplateData__clinit(); TransformInfoTemplateData__sv_instance := v; RETURN v END TransformInfoTemplateData__sset_instance;
PROCEDURE TransformInfoTemplateData__clinit*();
BEGIN
    IF TransformInfoTemplateData__sinit THEN RETURN END;
    TransformInfoTemplateData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoTemplateData__sv_instance := TransformInfoTemplateData__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoTemplateData__clinit;
PROCEDURE TransformInfoTemplateData__initFields*(this: TransformInfoTemplateData);
BEGIN
    this.f_UNCRYPTED_EXTENSION := jr_str("xsl");
    IF jr_exc # NIL THEN RETURN END;
    this.f_ENCRYPTED_EXTENSION := jr_str("abv");
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoTemplateData__initFields;
PROCEDURE TransformInfoTemplateData__s_getInstance_0__p*(): Object;
BEGIN
    TransformInfoTemplateData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN TransformInfoTemplateData__sget_instance();
    RETURN NIL;
END TransformInfoTemplateData__s_getInstance_0__p;
PROCEDURE TransformInfoTemplateData__init_0__p*(this: TransformInfoTemplateData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformInfoTemplateData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformInfoTemplateData__init_0__p;
PROCEDURE TransformInfoTemplateData__new_0__p*(): Object;
  VAR this: TransformInfoTemplateData;
BEGIN
    TransformInfoTemplateData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformInfoTemplateData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformInfoTemplateData__new_0__p;

