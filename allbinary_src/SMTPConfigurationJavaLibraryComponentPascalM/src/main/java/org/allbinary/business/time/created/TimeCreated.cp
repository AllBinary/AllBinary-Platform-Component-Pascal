(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.time.created*)

(*jclass TimeCreated extends Time*)
TYPE
  TimeCreated* = POINTER TO TimeCreatedDesc;
  TimeCreatedDesc* = EXTENSIBLE RECORD (TimeDesc)
  END;
VAR
  TimeCreated__sinit: BOOLEAN;
PROCEDURE TimeCreated__clinit*();
BEGIN
    IF TimeCreated__sinit THEN RETURN END;
    TimeCreated__sinit := TRUE;
    Time__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TimeCreated__clinit;
PROCEDURE TimeCreated__initFields*(this: TimeCreated);
BEGIN
END TimeCreated__initFields;
PROCEDURE TimeCreated__init_1__pT*(this: TimeCreated; l_time: Object);
BEGIN
        Time__init_1__hJ(this, Long__s_parseLong_1__hT(l_time));
        IF jr_exc # NIL THEN RETURN END;
        TimeCreated__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TimeCreated__init_1__pT;
PROCEDURE TimeCreated__new_1__pT*(l_time: Object): Object;
  VAR this: TimeCreated;
BEGIN
    TimeCreated__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeCreated__init_1__pT(this, l_time);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeCreated__new_1__pT;
PROCEDURE TimeCreated__init_1__pJ*(this: TimeCreated; l_time: LONGINT);
BEGIN
        Time__init_1__hJ(this, l_time);
        IF jr_exc # NIL THEN RETURN END;
        TimeCreated__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TimeCreated__init_1__pJ;
PROCEDURE TimeCreated__new_1__pJ*(l_time: LONGINT): Object;
  VAR this: TimeCreated;
BEGIN
    TimeCreated__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeCreated__init_1__pJ(this, l_time);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeCreated__new_1__pJ;

