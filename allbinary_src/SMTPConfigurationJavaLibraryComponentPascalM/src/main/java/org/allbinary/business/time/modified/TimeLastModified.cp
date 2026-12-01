(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.time.modified*)

(*jclass TimeLastModified extends Time*)
TYPE
  TimeLastModified* = POINTER TO TimeLastModifiedDesc;
  TimeLastModifiedDesc* = EXTENSIBLE RECORD (TimeDesc)
  END;
VAR
  TimeLastModified__sinit: BOOLEAN;
PROCEDURE TimeLastModified__clinit*();
BEGIN
    IF TimeLastModified__sinit THEN RETURN END;
    TimeLastModified__sinit := TRUE;
    Time__clinit();
    IF jr_exc # NIL THEN RETURN END;
END TimeLastModified__clinit;
PROCEDURE TimeLastModified__initFields*(this: TimeLastModified);
BEGIN
END TimeLastModified__initFields;
PROCEDURE TimeLastModified__init_1__pT*(this: TimeLastModified; l_time: Object);
BEGIN
        Time__init_1__hJ(this, Long__s_parseLong_1__hT(l_time));
        IF jr_exc # NIL THEN RETURN END;
        TimeLastModified__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TimeLastModified__init_1__pT;
PROCEDURE TimeLastModified__new_1__pT*(l_time: Object): Object;
  VAR this: TimeLastModified;
BEGIN
    TimeLastModified__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeLastModified__init_1__pT(this, l_time);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeLastModified__new_1__pT;
PROCEDURE TimeLastModified__init_1__pJ*(this: TimeLastModified; l_time: LONGINT);
BEGIN
        Time__init_1__hJ(this, l_time);
        IF jr_exc # NIL THEN RETURN END;
        TimeLastModified__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END TimeLastModified__init_1__pJ;
PROCEDURE TimeLastModified__new_1__pJ*(l_time: LONGINT): Object;
  VAR this: TimeLastModified;
BEGIN
    TimeLastModified__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    TimeLastModified__init_1__pJ(this, l_time);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END TimeLastModified__new_1__pJ;

