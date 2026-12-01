(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass SimpleCompositeShaderUpdater extends CompositeShaderUpdater*)
TYPE
  SimpleCompositeShaderUpdater* = POINTER TO SimpleCompositeShaderUpdaterDesc;
  SimpleCompositeShaderUpdaterDesc* = EXTENSIBLE RECORD (CompositeShaderUpdaterDesc)
  END;
VAR
  SimpleCompositeShaderUpdater__sinit: BOOLEAN;
PROCEDURE SimpleCompositeShaderUpdater__clinit*();
BEGIN
    IF SimpleCompositeShaderUpdater__sinit THEN RETURN END;
    SimpleCompositeShaderUpdater__sinit := TRUE;
    CompositeShaderUpdater__clinit();
    IF jr_exc # NIL THEN RETURN END;
END SimpleCompositeShaderUpdater__clinit;
PROCEDURE SimpleCompositeShaderUpdater__initFields*(this: SimpleCompositeShaderUpdater);
BEGIN
END SimpleCompositeShaderUpdater__initFields;
PROCEDURE SimpleCompositeShaderUpdater__init_4__pATATATAI*(this: SimpleCompositeShaderUpdater; l_uniformBlockArray: JObjArray; l_uniformArray: JObjArray; l_attributeArray: JObjArray; l_attributeHandleArray: JIntArray);
BEGIN
        CompositeShaderUpdater__init_4__hATATATAI(this, l_uniformBlockArray, l_uniformArray, l_attributeArray, l_attributeHandleArray);
        IF jr_exc # NIL THEN RETURN END;
        SimpleCompositeShaderUpdater__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END SimpleCompositeShaderUpdater__init_4__pATATATAI;
PROCEDURE SimpleCompositeShaderUpdater__new_4__pATATATAI*(l_uniformBlockArray: JObjArray; l_uniformArray: JObjArray; l_attributeArray: JObjArray; l_attributeHandleArray: JIntArray): Object;
  VAR this: SimpleCompositeShaderUpdater;
BEGIN
    SimpleCompositeShaderUpdater__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SimpleCompositeShaderUpdater__init_4__pATATATAI(this, l_uniformBlockArray, l_uniformArray, l_attributeArray, l_attributeHandleArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SimpleCompositeShaderUpdater__new_4__pATATATAI;

