(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.visual.transform.template.customizer*)

(*jclass TransformTemplateCustomizersData extends Object*)
TYPE
  TransformTemplateCustomizersData* = POINTER TO TransformTemplateCustomizersDataDesc;
  TransformTemplateCustomizersDataDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TransformTemplateCustomizersData__sinit: BOOLEAN;
  TransformTemplateCustomizersData__sv_NAME*: Object;
PROCEDURE TransformTemplateCustomizersData__sget_NAME*(): Object; BEGIN TransformTemplateCustomizersData__clinit(); RETURN TransformTemplateCustomizersData__sv_NAME END TransformTemplateCustomizersData__sget_NAME;
PROCEDURE TransformTemplateCustomizersData__sset_NAME*(v: Object): Object; BEGIN TransformTemplateCustomizersData__clinit(); TransformTemplateCustomizersData__sv_NAME := v; RETURN v END TransformTemplateCustomizersData__sset_NAME;
PROCEDURE TransformTemplateCustomizersData__clinit*();
BEGIN
    IF TransformTemplateCustomizersData__sinit THEN RETURN END;
    TransformTemplateCustomizersData__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    TransformTemplateCustomizersData__sv_NAME := jr_str("TEMPLATE_CUSTOMIZERS_NAME");
    IF jr_exc # NIL THEN RETURN END;
END TransformTemplateCustomizersData__clinit;
PROCEDURE TransformTemplateCustomizersData__initFields*(this: TransformTemplateCustomizersData);
BEGIN
END TransformTemplateCustomizersData__initFields;
PROCEDURE TransformTemplateCustomizersData__init_0__p*(this: TransformTemplateCustomizersData);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TransformTemplateCustomizersData__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TransformTemplateCustomizersData__init_0__p;
PROCEDURE TransformTemplateCustomizersData__new_0__p*(): Object;
  VAR this: TransformTemplateCustomizersData;
BEGIN
    TransformTemplateCustomizersData__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TransformTemplateCustomizersData__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TransformTemplateCustomizersData__new_0__p;

