(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics.canvas.transition.progress*)

(*jclass ProgressEndListener extends Object*)
TYPE
  ProgressEndListener* = POINTER TO ProgressEndListenerDesc;
  ProgressEndListenerDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ProgressEndListener__sinit: BOOLEAN;
  ProgressEndListener__sv_instance*: Object;
PROCEDURE ProgressEndListener__sget_instance*(): Object; BEGIN ProgressEndListener__clinit(); RETURN ProgressEndListener__sv_instance END ProgressEndListener__sget_instance;
PROCEDURE ProgressEndListener__sset_instance*(v: Object): Object; BEGIN ProgressEndListener__clinit(); ProgressEndListener__sv_instance := v; RETURN v END ProgressEndListener__sset_instance;
PROCEDURE ProgressEndListener__clinit*();
BEGIN
    IF ProgressEndListener__sinit THEN RETURN END;
    ProgressEndListener__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ProgressEndListener__sv_instance := ProgressEndListener__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ProgressEndListener__clinit;
PROCEDURE ProgressEndListener__initFields*(this: ProgressEndListener);
BEGIN
END ProgressEndListener__initFields;
PROCEDURE ProgressEndListener__init_0__p*(this: ProgressEndListener);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ProgressEndListener__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ProgressEndListener__init_0__p;
PROCEDURE ProgressEndListener__new_0__p*(): Object;
  VAR this: ProgressEndListener;
BEGIN
    ProgressEndListener__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ProgressEndListener__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ProgressEndListener__new_0__p;
PROCEDURE (VAR this: ProgressEndListenerDesc) m_onEndEvent_0__p_rV*(), EXTENSIBLE;
BEGIN
END m_onEndEvent_0__p_rV;

