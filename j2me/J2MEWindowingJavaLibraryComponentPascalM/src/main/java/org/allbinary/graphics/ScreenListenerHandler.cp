(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass ScreenListenerHandler extends Object*)
TYPE
  ScreenListenerHandler* = POINTER TO ScreenListenerHandlerDesc;
  ScreenListenerHandlerDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_screenListenerInterface*: Object;
  END;
VAR
  ScreenListenerHandler__sinit: BOOLEAN;
  ScreenListenerHandler__sv_instance*: Object;
PROCEDURE ScreenListenerHandler__sget_instance*(): Object; BEGIN ScreenListenerHandler__clinit(); RETURN ScreenListenerHandler__sv_instance END ScreenListenerHandler__sget_instance;
PROCEDURE ScreenListenerHandler__sset_instance*(v: Object): Object; BEGIN ScreenListenerHandler__clinit(); ScreenListenerHandler__sv_instance := v; RETURN v END ScreenListenerHandler__sset_instance;
PROCEDURE ScreenListenerHandler__clinit*();
BEGIN
    IF ScreenListenerHandler__sinit THEN RETURN END;
    ScreenListenerHandler__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ScreenListenerHandler__sv_instance := ScreenListenerHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScreenListenerHandler__clinit;
PROCEDURE ScreenListenerHandler__initFields*(this: ScreenListenerHandler);
BEGIN
    this.f_screenListenerInterface := ScreenEmptyListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ScreenListenerHandler__initFields;
PROCEDURE ScreenListenerHandler__init_0__p*(this: ScreenListenerHandler);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ScreenListenerHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ScreenListenerHandler__init_0__p;
PROCEDURE ScreenListenerHandler__new_0__p*(): Object;
  VAR this: ScreenListenerHandler;
BEGIN
    ScreenListenerHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ScreenListenerHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ScreenListenerHandler__new_0__p;
PROCEDURE ScreenListenerHandler__s_getInstance_0__p*(): Object;
BEGIN
    ScreenListenerHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ScreenListenerHandler__sget_instance();
    RETURN NIL;
END ScreenListenerHandler__s_getInstance_0__p;
PROCEDURE (VAR this: ScreenListenerHandlerDesc) m_setListener_1__pO_rV*(l_screenListenerInterface: Object), EXTENSIBLE;
BEGIN
        this.f_screenListenerInterface := l_screenListenerInterface;
END m_setListener_1__pO_rV;
PROCEDURE (VAR this: ScreenListenerHandlerDesc) m_fireWithState_1__pZ_rV*(l_isFullScreen: BOOLEAN), EXTENSIBLE;
BEGIN
        jm_onFullScreen_1__hZ__cScreenListenerInterface(this.f_screenListenerInterface, l_isFullScreen);
        IF jr_exc # NIL THEN RETURN END;
END m_fireWithState_1__pZ_rV;
PROCEDURE (VAR this: ScreenListenerHandlerDesc) m_fire_0__p_rV*(), EXTENSIBLE;
BEGIN
        jm_onFullScreenDisplay_0__h__cScreenListenerInterface(this.f_screenListenerInterface);
        IF jr_exc # NIL THEN RETURN END;
END m_fire_0__p_rV;

