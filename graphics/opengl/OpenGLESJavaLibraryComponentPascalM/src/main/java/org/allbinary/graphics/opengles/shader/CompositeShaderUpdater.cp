(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass CompositeShaderUpdater extends ShaderUpdater*)
TYPE
  CompositeShaderUpdater* = POINTER TO CompositeShaderUpdaterDesc;
  CompositeShaderUpdaterDesc* = EXTENSIBLE RECORD (ShaderUpdaterDesc)
    f_commonSeps*: Object;
    f_shaderStrings*: Object;
    f_uniformBlockHandleArray*: JIntArray;
    f_uniformBlockArray*: JObjArray;
    f_uniformHandleArray*: JIntArray;
    f_uniformArray*: JObjArray;
    f_attributeHandleArray*: JIntArray;
    f_attributeArray*: JObjArray;
  END;
VAR
  CompositeShaderUpdater__sinit: BOOLEAN;
  CompositeShaderUpdater__sv_instanceC*: Object;
PROCEDURE CompositeShaderUpdater__sget_instanceC*(): Object; BEGIN CompositeShaderUpdater__clinit(); RETURN CompositeShaderUpdater__sv_instanceC END CompositeShaderUpdater__sget_instanceC;
PROCEDURE CompositeShaderUpdater__sset_instanceC*(v: Object): Object; BEGIN CompositeShaderUpdater__clinit(); CompositeShaderUpdater__sv_instanceC := v; RETURN v END CompositeShaderUpdater__sset_instanceC;
PROCEDURE CompositeShaderUpdater__clinit*();
BEGIN
    IF CompositeShaderUpdater__sinit THEN RETURN END;
    CompositeShaderUpdater__sinit := TRUE;
    ShaderUpdater__clinit();
    IF jr_exc # NIL THEN RETURN END;
    CompositeShaderUpdater__sv_instanceC := CompositeShaderUpdater__new_4__hATATATAI(jm_getArrayInstance_0__h__cStringUtil(StringUtil__s_getInstance_0__h()), jm_getArrayInstance_0__h__cStringUtil(StringUtil__s_getInstance_0__h()), jm_getArrayInstance_0__h__cStringUtil(StringUtil__s_getInstance_0__h()), jgetf_NULL_INT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h()));
    IF jr_exc # NIL THEN RETURN END;
END CompositeShaderUpdater__clinit;
PROCEDURE CompositeShaderUpdater__initFields*(this: CompositeShaderUpdater);
BEGIN
    this.f_commonSeps := CommonSeps__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_shaderStrings := ShaderStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END CompositeShaderUpdater__initFields;
PROCEDURE CompositeShaderUpdater__s_getInstance_0__p*(): Object;
BEGIN
    CompositeShaderUpdater__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN CompositeShaderUpdater__sget_instanceC();
    RETURN NIL;
END CompositeShaderUpdater__s_getInstance_0__p;
PROCEDURE CompositeShaderUpdater__init_4__pATATATAI*(this: CompositeShaderUpdater; l_uniformBlockArray: JObjArray; l_uniformArray: JObjArray; l_attributeArray: JObjArray; l_attributeHandleArray: JIntArray);
BEGIN
    ShaderUpdater__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    CompositeShaderUpdater__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_uniformBlockArray := l_uniformBlockArray;
        this.f_uniformBlockHandleArray := jr_newIntArray(jr_alen(this.f_uniformBlockArray));
        IF jr_exc # NIL THEN RETURN END;
        this.f_uniformArray := l_uniformArray;
        this.f_uniformHandleArray := jr_newIntArray(jr_alen(this.f_uniformArray));
        IF jr_exc # NIL THEN RETURN END;
        this.f_attributeArray := l_attributeArray;
        this.f_attributeHandleArray := l_attributeHandleArray;
END CompositeShaderUpdater__init_4__pATATATAI;
PROCEDURE CompositeShaderUpdater__new_4__pATATATAI*(l_uniformBlockArray: JObjArray; l_uniformArray: JObjArray; l_attributeArray: JObjArray; l_attributeHandleArray: JIntArray): Object;
  VAR this: CompositeShaderUpdater;
BEGIN
    CompositeShaderUpdater__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    CompositeShaderUpdater__init_4__pATATATAI(this, l_uniformBlockArray, l_uniformArray, l_attributeArray, l_attributeHandleArray);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END CompositeShaderUpdater__new_4__pATATATAI;
PROCEDURE (VAR this: CompositeShaderUpdaterDesc) m_onSurfaceCreated_3__pOOI_rV*(l_gl: Object; l_eglConfig: Object; l_programHandle: INTEGER), EXTENSIBLE;
BEGIN
END m_onSurfaceCreated_3__pOOI_rV;
PROCEDURE (VAR this: CompositeShaderUpdaterDesc) m_onSurfaceDestroyed_1__pO_rV*(l_gl: Object), EXTENSIBLE;
BEGIN
END m_onSurfaceDestroyed_1__pO_rV;

