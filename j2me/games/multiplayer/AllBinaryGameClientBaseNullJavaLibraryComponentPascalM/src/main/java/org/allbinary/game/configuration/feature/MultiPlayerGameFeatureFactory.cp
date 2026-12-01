(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.configuration.feature*)

(*jclass MultiPlayerGameFeatureFactory extends Object*)
TYPE
  MultiPlayerGameFeatureFactory* = POINTER TO MultiPlayerGameFeatureFactoryDesc;
  MultiPlayerGameFeatureFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  MultiPlayerGameFeatureFactory__sinit: BOOLEAN;
  MultiPlayerGameFeatureFactory__sv_instance*: Object;
PROCEDURE MultiPlayerGameFeatureFactory__sget_instance*(): Object; BEGIN MultiPlayerGameFeatureFactory__clinit(); RETURN MultiPlayerGameFeatureFactory__sv_instance END MultiPlayerGameFeatureFactory__sget_instance;
PROCEDURE MultiPlayerGameFeatureFactory__sset_instance*(v: Object): Object; BEGIN MultiPlayerGameFeatureFactory__clinit(); MultiPlayerGameFeatureFactory__sv_instance := v; RETURN v END MultiPlayerGameFeatureFactory__sset_instance;
PROCEDURE MultiPlayerGameFeatureFactory__clinit*();
BEGIN
    IF MultiPlayerGameFeatureFactory__sinit THEN RETURN END;
    MultiPlayerGameFeatureFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    MultiPlayerGameFeatureFactory__sv_instance := MultiPlayerGameFeatureFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END MultiPlayerGameFeatureFactory__clinit;
PROCEDURE MultiPlayerGameFeatureFactory__initFields*(this: MultiPlayerGameFeatureFactory);
BEGIN
END MultiPlayerGameFeatureFactory__initFields;
PROCEDURE MultiPlayerGameFeatureFactory__s_getInstance_0__p*(): Object;
BEGIN
    MultiPlayerGameFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN MultiPlayerGameFeatureFactory__sget_instance();
    RETURN NIL;
END MultiPlayerGameFeatureFactory__s_getInstance_0__p;
PROCEDURE MultiPlayerGameFeatureFactory__init_0__p*(this: MultiPlayerGameFeatureFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    MultiPlayerGameFeatureFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END MultiPlayerGameFeatureFactory__init_0__p;
PROCEDURE MultiPlayerGameFeatureFactory__new_0__p*(): Object;
  VAR this: MultiPlayerGameFeatureFactory;
BEGIN
    MultiPlayerGameFeatureFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    MultiPlayerGameFeatureFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END MultiPlayerGameFeatureFactory__new_0__p;
PROCEDURE (VAR this: MultiPlayerGameFeatureFactoryDesc) m_addCommands_1__pO_rV*(l_anyType: Object), EXTENSIBLE;
  VAR
    l_gameCommandsFactory: Object;
    l_canvas: Object;
BEGIN
        l_gameCommandsFactory := GameCommandsFactory__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_canvas := jcast_Canvas(l_anyType);
        IF jr_exc # NIL THEN RETURN END;
        jm_addCommand_1__hO__cCanvas(l_canvas, jgetf_QUIT_COMMAND__cGameCommandsFactory(l_gameCommandsFactory));
        IF jr_exc # NIL THEN RETURN END;
END m_addCommands_1__pO_rV;

