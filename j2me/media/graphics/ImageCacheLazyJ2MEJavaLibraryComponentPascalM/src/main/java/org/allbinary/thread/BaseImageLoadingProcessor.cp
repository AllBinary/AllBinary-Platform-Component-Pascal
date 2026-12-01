(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.thread*)

(*jclass BaseImageLoadingProcessor extends Object*)
TYPE
  BaseImageLoadingProcessor* = POINTER TO BaseImageLoadingProcessorDesc;
  BaseImageLoadingProcessorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  BaseImageLoadingProcessor__sinit: BOOLEAN;
  BaseImageLoadingProcessor__sv_instance*: Object;
PROCEDURE BaseImageLoadingProcessor__sget_instance*(): Object; BEGIN BaseImageLoadingProcessor__clinit(); RETURN BaseImageLoadingProcessor__sv_instance END BaseImageLoadingProcessor__sget_instance;
PROCEDURE BaseImageLoadingProcessor__sset_instance*(v: Object): Object; BEGIN BaseImageLoadingProcessor__clinit(); BaseImageLoadingProcessor__sv_instance := v; RETURN v END BaseImageLoadingProcessor__sset_instance;
PROCEDURE BaseImageLoadingProcessor__clinit*();
BEGIN
    IF BaseImageLoadingProcessor__sinit THEN RETURN END;
    BaseImageLoadingProcessor__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    BaseImageLoadingProcessor__sv_instance := BaseImageLoadingProcessor__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END BaseImageLoadingProcessor__clinit;
PROCEDURE BaseImageLoadingProcessor__initFields*(this: BaseImageLoadingProcessor);
BEGIN
END BaseImageLoadingProcessor__initFields;
PROCEDURE BaseImageLoadingProcessor__init_0__p*(this: BaseImageLoadingProcessor);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    BaseImageLoadingProcessor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END BaseImageLoadingProcessor__init_0__p;
PROCEDURE BaseImageLoadingProcessor__new_0__p*(): Object;
  VAR this: BaseImageLoadingProcessor;
BEGIN
    BaseImageLoadingProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BaseImageLoadingProcessor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BaseImageLoadingProcessor__new_0__p;
PROCEDURE BaseImageLoadingProcessor__s_getInstance_0__p*(): Object;
BEGIN
    BaseImageLoadingProcessor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN BaseImageLoadingProcessor__sget_instance();
    RETURN NIL;
END BaseImageLoadingProcessor__s_getInstance_0__p;
PROCEDURE (VAR this: BaseImageLoadingProcessorDesc) m_runTask_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_runTask_0__p_rV;

