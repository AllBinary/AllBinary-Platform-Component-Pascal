(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.midlet*)

(*jclass MidletExitProcessorFactory extends Object*)
TYPE
  MidletExitProcessorFactory* = POINTER TO MidletExitProcessorFactoryDesc;
  MidletExitProcessorFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MidletExitProcessorFactory__sinit: BOOLEAN;
  MidletExitProcessorFactory__sv_instance*: Object;
PROCEDURE MidletExitProcessorFactory__sget_instance*(): Object; BEGIN MidletExitProcessorFactory__clinit(); RETURN MidletExitProcessorFactory__sv_instance END MidletExitProcessorFactory__sget_instance;
PROCEDURE MidletExitProcessorFactory__sset_instance*(v: Object): Object; BEGIN MidletExitProcessorFactory__clinit(); MidletExitProcessorFactory__sv_instance := v; RETURN v END MidletExitProcessorFactory__sset_instance;
PROCEDURE MidletExitProcessorFactory__clinit*();
BEGIN
    IF MidletExitProcessorFactory__sinit THEN RETURN END;
    MidletExitProcessorFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MidletExitProcessorFactory__sv_instance := MidletExitProcessorFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MidletExitProcessorFactory__clinit;
PROCEDURE MidletExitProcessorFactory__initFields*(this: MidletExitProcessorFactory);
BEGIN
END MidletExitProcessorFactory__initFields;
PROCEDURE MidletExitProcessorFactory__init_0__p*(this: MidletExitProcessorFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MidletExitProcessorFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MidletExitProcessorFactory__init_0__p;
PROCEDURE MidletExitProcessorFactory__new_0__p*(): Object;
  VAR this: MidletExitProcessorFactory;
BEGIN
    MidletExitProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MidletExitProcessorFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MidletExitProcessorFactory__new_0__p;
PROCEDURE MidletExitProcessorFactory__s_getInstance_0__p*(): Object;
BEGIN
    MidletExitProcessorFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MidletExitProcessorFactory__sget_instance();
    RETURN NIL;
END MidletExitProcessorFactory__s_getInstance_0__p;
PROCEDURE (VAR this: MidletExitProcessorFactoryDesc) m_getExitInstance_1__pO_rO*(l_midlet: Object): Object, EXTENSIBLE;
BEGIN
        IF (AppletUtil__s_isAppletLoader_1__hO(l_midlet) OR J2MEUtil__s_isJ2ME_0__h()) THEN
            RETURN Processor__s_getInstance_0__h();
        ELSE
            RETURN MidletExitProcessor__new_1__hO(l_midlet);
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
    RETURN NIL;
END m_getExitInstance_1__pO_rO;

