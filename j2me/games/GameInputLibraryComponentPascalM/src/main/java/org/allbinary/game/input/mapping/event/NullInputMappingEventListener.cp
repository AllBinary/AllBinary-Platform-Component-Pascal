(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.input.mapping.event*)

(*jclass NullInputMappingEventListener extends Object implements InputMappingEventListenerInterface*)
TYPE
  NullInputMappingEventListener* = POINTER TO NullInputMappingEventListenerDesc;
  NullInputMappingEventListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  NullInputMappingEventListener__sinit: BOOLEAN;
  NullInputMappingEventListener__sv_NULL_INPUT_MAPPING_EVENT_LISTENER*: Object;
PROCEDURE NullInputMappingEventListener__sget_NULL_INPUT_MAPPING_EVENT_LISTENER*(): Object; BEGIN NullInputMappingEventListener__clinit(); RETURN NullInputMappingEventListener__sv_NULL_INPUT_MAPPING_EVENT_LISTENER END NullInputMappingEventListener__sget_NULL_INPUT_MAPPING_EVENT_LISTENER;
PROCEDURE NullInputMappingEventListener__sset_NULL_INPUT_MAPPING_EVENT_LISTENER*(v: Object): Object; BEGIN NullInputMappingEventListener__clinit(); NullInputMappingEventListener__sv_NULL_INPUT_MAPPING_EVENT_LISTENER := v; RETURN v END NullInputMappingEventListener__sset_NULL_INPUT_MAPPING_EVENT_LISTENER;
PROCEDURE NullInputMappingEventListener__clinit*();
BEGIN
    IF NullInputMappingEventListener__sinit THEN RETURN END;
    NullInputMappingEventListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    NullInputMappingEventListener__sv_NULL_INPUT_MAPPING_EVENT_LISTENER := NullInputMappingEventListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END NullInputMappingEventListener__clinit;
PROCEDURE NullInputMappingEventListener__initFields*(this: NullInputMappingEventListener);
BEGIN
END NullInputMappingEventListener__initFields;
PROCEDURE NullInputMappingEventListener__init_0__p*(this: NullInputMappingEventListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    NullInputMappingEventListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END NullInputMappingEventListener__init_0__p;
PROCEDURE NullInputMappingEventListener__new_0__p*(): Object;
  VAR this: NullInputMappingEventListener;
BEGIN
    NullInputMappingEventListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    NullInputMappingEventListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END NullInputMappingEventListener__new_0__p;
PROCEDURE (VAR this: NullInputMappingEventListenerDesc) m_onInputMappingEvent_1__pO_rV*(l_inputMappingEvent: Object), EXTENSIBLE;
BEGIN
END m_onInputMappingEvent_1__pO_rV;
PROCEDURE (VAR this: NullInputMappingEventListenerDesc) m_onEvent_1__pO_rV*(l_eventObject: Object), EXTENSIBLE;
BEGIN
END m_onEvent_1__pO_rV;

