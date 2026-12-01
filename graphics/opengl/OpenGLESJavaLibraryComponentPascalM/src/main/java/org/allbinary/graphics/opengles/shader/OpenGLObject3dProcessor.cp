(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass OpenGLObject3dProcessor extends Object*)
TYPE
  OpenGLObject3dProcessor* = POINTER TO OpenGLObject3dProcessorDesc;
  OpenGLObject3dProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_commonStrings*: Object;
  END;
VAR
  OpenGLObject3dProcessor__sinit: BOOLEAN;
PROCEDURE OpenGLObject3dProcessor__clinit*();
BEGIN
    IF OpenGLObject3dProcessor__sinit THEN RETURN END;
    OpenGLObject3dProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLObject3dProcessor__clinit;
PROCEDURE OpenGLObject3dProcessor__initFields*(this: OpenGLObject3dProcessor);
BEGIN
    this.f_commonStrings := CommonStrings__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END OpenGLObject3dProcessor__initFields;
PROCEDURE OpenGLObject3dProcessor__init_0__p*(this: OpenGLObject3dProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    OpenGLObject3dProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END OpenGLObject3dProcessor__init_0__p;
PROCEDURE OpenGLObject3dProcessor__new_0__p*(): Object;
  VAR this: OpenGLObject3dProcessor;
BEGIN
    OpenGLObject3dProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    OpenGLObject3dProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END OpenGLObject3dProcessor__new_0__p;
PROCEDURE (VAR this: OpenGLObject3dProcessorDesc) m_process_2__pOO_rV*(l_gl: Object; l_object3d: Object), EXTENSIBLE;
BEGIN
END m_process_2__pOO_rV;
PROCEDURE (VAR this: OpenGLObject3dProcessorDesc) m_process_3__pOOI_rV*(l_gl: Object; l_object3d: Object; l_index: INTEGER), EXTENSIBLE;
BEGIN
END m_process_3__pOOI_rV;

