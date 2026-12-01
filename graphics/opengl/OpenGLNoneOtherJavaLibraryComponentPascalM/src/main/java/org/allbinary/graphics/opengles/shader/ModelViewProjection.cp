(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.opengles.shader*)

(*jclass ModelViewProjection extends Object*)
TYPE
  ModelViewProjection* = POINTER TO ModelViewProjectionDesc;
  ModelViewProjectionDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ModelViewProjection__sinit: BOOLEAN;
  ModelViewProjection__sv_instance*: Object;
PROCEDURE ModelViewProjection__sget_instance*(): Object; BEGIN ModelViewProjection__clinit(); RETURN ModelViewProjection__sv_instance END ModelViewProjection__sget_instance;
PROCEDURE ModelViewProjection__sset_instance*(v: Object): Object; BEGIN ModelViewProjection__clinit(); ModelViewProjection__sv_instance := v; RETURN v END ModelViewProjection__sset_instance;
PROCEDURE ModelViewProjection__clinit*();
BEGIN
    IF ModelViewProjection__sinit THEN RETURN END;
    ModelViewProjection__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ModelViewProjection__sv_instance := ModelViewProjection__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ModelViewProjection__clinit;
PROCEDURE ModelViewProjection__initFields*(this: ModelViewProjection);
BEGIN
END ModelViewProjection__initFields;
PROCEDURE ModelViewProjection__init_0__p*(this: ModelViewProjection);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ModelViewProjection__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ModelViewProjection__init_0__p;
PROCEDURE ModelViewProjection__new_0__p*(): Object;
  VAR this: ModelViewProjection;
BEGIN
    ModelViewProjection__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ModelViewProjection__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ModelViewProjection__new_0__p;
PROCEDURE ModelViewProjection__s_getInstance_0__p*(): Object;
BEGIN
    ModelViewProjection__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ModelViewProjection__sget_instance();
    RETURN NIL;
END ModelViewProjection__s_getInstance_0__p;
PROCEDURE (VAR this: ModelViewProjectionDesc) m_get_0__p_rAF*(): JFloatArray, EXTENSIBLE;
BEGIN
        RETURN jgetf_NULL_FLOAT_ARRAY__cNullUtil(NullUtil__s_getInstance_0__h());
    RETURN NIL;
END m_get_0__p_rAF;

