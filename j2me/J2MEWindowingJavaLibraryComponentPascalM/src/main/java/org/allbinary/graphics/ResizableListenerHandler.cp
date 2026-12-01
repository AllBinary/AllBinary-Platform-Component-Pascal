(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass ResizableListenerHandler extends Object*)
TYPE
  ResizableListenerHandler* = POINTER TO ResizableListenerHandlerDesc;
  ResizableListenerHandlerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ResizableListenerHandler__sinit: BOOLEAN;
  ResizableListenerHandler__sv_instance*: Object;
PROCEDURE ResizableListenerHandler__sget_instance*(): Object; BEGIN ResizableListenerHandler__clinit(); RETURN ResizableListenerHandler__sv_instance END ResizableListenerHandler__sget_instance;
PROCEDURE ResizableListenerHandler__sset_instance*(v: Object): Object; BEGIN ResizableListenerHandler__clinit(); ResizableListenerHandler__sv_instance := v; RETURN v END ResizableListenerHandler__sset_instance;
PROCEDURE ResizableListenerHandler__clinit*();
BEGIN
    IF ResizableListenerHandler__sinit THEN RETURN END;
    ResizableListenerHandler__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ResizableListenerHandler__sv_instance := ResizableListenerHandler__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ResizableListenerHandler__clinit;
PROCEDURE ResizableListenerHandler__initFields*(this: ResizableListenerHandler);
BEGIN
END ResizableListenerHandler__initFields;
PROCEDURE ResizableListenerHandler__init_0__p*(this: ResizableListenerHandler);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ResizableListenerHandler__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ResizableListenerHandler__init_0__p;
PROCEDURE ResizableListenerHandler__new_0__p*(): Object;
  VAR this: ResizableListenerHandler;
BEGIN
    ResizableListenerHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ResizableListenerHandler__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ResizableListenerHandler__new_0__p;
PROCEDURE ResizableListenerHandler__s_getInstance_0__p*(): Object;
BEGIN
    ResizableListenerHandler__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ResizableListenerHandler__sget_instance();
    RETURN NIL;
END ResizableListenerHandler__s_getInstance_0__p;
PROCEDURE (VAR this: ResizableListenerHandlerDesc) m_setListener_1__pO_rV*(l_resizableListenerInterface: Object), EXTENSIBLE;
BEGIN
END m_setListener_1__pO_rV;
PROCEDURE (VAR this: ResizableListenerHandlerDesc) m_fire_1__pZ_rV*(l_isFullScreen: BOOLEAN), EXTENSIBLE;
BEGIN
END m_fire_1__pZ_rV;
PROCEDURE (VAR this: ResizableListenerHandlerDesc) m_fireEvent_1__pZ_rV*(l_value: BOOLEAN), EXTENSIBLE;
BEGIN
END m_fireEvent_1__pZ_rV;

