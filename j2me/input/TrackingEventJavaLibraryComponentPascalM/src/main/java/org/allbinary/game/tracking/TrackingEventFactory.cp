(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.tracking*)

(*jclass TrackingEventFactory extends Object implements AllBinaryEventObjectFactoryInterface*)
TYPE
  TrackingEventFactory* = POINTER TO TrackingEventFactoryDesc;
  TrackingEventFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  TrackingEventFactory__sinit: BOOLEAN;
PROCEDURE TrackingEventFactory__clinit*();
BEGIN
    IF TrackingEventFactory__sinit THEN RETURN END;
    TrackingEventFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TrackingEventFactory__clinit;
PROCEDURE TrackingEventFactory__initFields*(this: TrackingEventFactory);
BEGIN
END TrackingEventFactory__initFields;
PROCEDURE TrackingEventFactory__init_0__p*(this: TrackingEventFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    TrackingEventFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END TrackingEventFactory__init_0__p;
PROCEDURE TrackingEventFactory__new_0__p*(): Object;
  VAR this: TrackingEventFactory;
BEGIN
    TrackingEventFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TrackingEventFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TrackingEventFactory__new_0__p;
PROCEDURE (VAR this: TrackingEventFactoryDesc) m_getInstance_0__p_rO*(): Object, EXTENSIBLE;
BEGIN
        RETURN TrackingEvent__new_1__hO(TrackingEventHandler__s_getInstance_0__h());
    RETURN NIL;
END m_getInstance_0__p_rO;

