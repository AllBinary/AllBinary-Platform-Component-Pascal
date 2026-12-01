(* Generated Code Do Not Modify *)
(*jpackage org.allbinary*)

(*jclass PostGameCommandFactory extends Object*)
TYPE
  PostGameCommandFactory* = POINTER TO PostGameCommandFactoryDesc;
  PostGameCommandFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PostGameCommandFactory__sinit: BOOLEAN;
  PostGameCommandFactory__sv_instance*: Object;
PROCEDURE PostGameCommandFactory__sget_instance*(): Object; BEGIN PostGameCommandFactory__clinit(); RETURN PostGameCommandFactory__sv_instance END PostGameCommandFactory__sget_instance;
PROCEDURE PostGameCommandFactory__sset_instance*(v: Object): Object; BEGIN PostGameCommandFactory__clinit(); PostGameCommandFactory__sv_instance := v; RETURN v END PostGameCommandFactory__sset_instance;
PROCEDURE PostGameCommandFactory__clinit*();
BEGIN
    IF PostGameCommandFactory__sinit THEN RETURN END;
    PostGameCommandFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PostGameCommandFactory__sv_instance := PostGameCommandFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PostGameCommandFactory__clinit;
PROCEDURE PostGameCommandFactory__initFields*(this: PostGameCommandFactory);
BEGIN
END PostGameCommandFactory__initFields;
PROCEDURE PostGameCommandFactory__init_0__p*(this: PostGameCommandFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PostGameCommandFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PostGameCommandFactory__init_0__p;
PROCEDURE PostGameCommandFactory__new_0__p*(): Object;
  VAR this: PostGameCommandFactory;
BEGIN
    PostGameCommandFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PostGameCommandFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PostGameCommandFactory__new_0__p;
PROCEDURE PostGameCommandFactory__s_getInstance_0__p*(): Object;
BEGIN
    PostGameCommandFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PostGameCommandFactory__sget_instance();
    RETURN NIL;
END PostGameCommandFactory__s_getInstance_0__p;
PROCEDURE (VAR this: PostGameCommandFactoryDesc) m_addCommands_1__pO_rV*(l_canvas: Object), EXTENSIBLE;
  VAR
    l_operatingSystemInterface: Object;
    l_gameCommandsFactory: Object;
BEGIN
        l_operatingSystemInterface := jm_getOperatingSystemInstance_0__h__cOperatingSystemFactory(OperatingSystemFactory__s_getInstance_0__h());
        IF jr_exc # NIL THEN RETURN END;
        l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        IF (~jm_isOverScan_0__h__cGenericOperatingSystem(l_operatingSystemInterface)) THEN
            jm_addCommand_1__hO__cMyCanvas(l_canvas, jgetf_TOGGLE_KEYBOARD__cGameCommandsFactory(l_gameCommandsFactory));
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
        jm_addCommands_1__hO__cMultiPlayerGameFeatureFactory(MultiPlayerGameFeatureFactory__s_getInstance_0__h(), l_canvas);
        IF jr_exc # NIL THEN RETURN END;
END m_addCommands_1__pO_rV;

