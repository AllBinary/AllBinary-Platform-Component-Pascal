(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.communication.smtp.queue*)

(*jclass FileEmailQueue extends Object*)
TYPE
  FileEmailQueue* = POINTER TO FileEmailQueueDesc;
  FileEmailQueueDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_domDocumentQueueInterface*: Object;
  END;
VAR
  FileEmailQueue__sinit: BOOLEAN;
PROCEDURE FileEmailQueue__clinit*();
BEGIN
    IF FileEmailQueue__sinit THEN RETURN END;
    FileEmailQueue__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END FileEmailQueue__clinit;
PROCEDURE FileEmailQueue__initFields*(this: FileEmailQueue);
BEGIN
END FileEmailQueue__initFields;
PROCEDURE FileEmailQueue__init_0__p*(this: FileEmailQueue);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    FileEmailQueue__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END FileEmailQueue__init_0__p;
PROCEDURE FileEmailQueue__new_0__p*(): Object;
  VAR this: FileEmailQueue;
BEGIN
    FileEmailQueue__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    FileEmailQueue__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END FileEmailQueue__new_0__p;

