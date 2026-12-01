(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles*)

(*jclass VertexAttributePointerOpenGLProcessor extends ObjectThreedOpenGLProcessor*)
TYPE
  VertexAttributePointerOpenGLProcessor* = POINTER TO VertexAttributePointerOpenGLProcessorDesc;
  VertexAttributePointerOpenGLProcessorDesc* = EXTENSIBLE RECORD (ObjectThreedOpenGLProcessorDesc)
  END;
VAR
  VertexAttributePointerOpenGLProcessor__sinit: BOOLEAN;
  VertexAttributePointerOpenGLProcessor__sv_instance*: Object;
PROCEDURE VertexAttributePointerOpenGLProcessor__sget_instance*(): Object; BEGIN VertexAttributePointerOpenGLProcessor__clinit(); RETURN VertexAttributePointerOpenGLProcessor__sv_instance END VertexAttributePointerOpenGLProcessor__sget_instance;
PROCEDURE VertexAttributePointerOpenGLProcessor__sset_instance*(v: Object): Object; BEGIN VertexAttributePointerOpenGLProcessor__clinit(); VertexAttributePointerOpenGLProcessor__sv_instance := v; RETURN v END VertexAttributePointerOpenGLProcessor__sset_instance;
PROCEDURE VertexAttributePointerOpenGLProcessor__clinit*();
BEGIN
    IF VertexAttributePointerOpenGLProcessor__sinit THEN RETURN END;
    VertexAttributePointerOpenGLProcessor__sinit := TRUE;
    ObjectThreedOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN END;
    VertexAttributePointerOpenGLProcessor__sv_instance := VertexAttributePointerOpenGLProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END VertexAttributePointerOpenGLProcessor__clinit;
PROCEDURE VertexAttributePointerOpenGLProcessor__initFields*(this: VertexAttributePointerOpenGLProcessor);
BEGIN
END VertexAttributePointerOpenGLProcessor__initFields;
PROCEDURE VertexAttributePointerOpenGLProcessor__s_getInstance_0__p*(): Object;
BEGIN
    VertexAttributePointerOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN VertexAttributePointerOpenGLProcessor__sget_instance();
    RETURN NIL;
END VertexAttributePointerOpenGLProcessor__s_getInstance_0__p;
PROCEDURE VertexAttributePointerOpenGLProcessor__init_0__p*(this: VertexAttributePointerOpenGLProcessor);
BEGIN
    ObjectThreedOpenGLProcessor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    VertexAttributePointerOpenGLProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END VertexAttributePointerOpenGLProcessor__init_0__p;
PROCEDURE VertexAttributePointerOpenGLProcessor__new_0__p*(): Object;
  VAR this: VertexAttributePointerOpenGLProcessor;
BEGIN
    VertexAttributePointerOpenGLProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    VertexAttributePointerOpenGLProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END VertexAttributePointerOpenGLProcessor__new_0__p;
PROCEDURE (VAR this: VertexAttributePointerOpenGLProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_anyType: Object), EXTENSIBLE;
BEGIN
        jr_throw(RuntimeException__new_0__h());
        IF jr_exc # NIL THEN RETURN END;
END m_process_2__pOO_rV;

