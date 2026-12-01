(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass ABPriorityQueue extends PriorityQueue*)
TYPE
  ABPriorityQueue* = POINTER TO ABPriorityQueueDesc;
  ABPriorityQueueDesc* = EXTENSIBLE RECORD (PriorityQueueDesc)
  END;
VAR
  ABPriorityQueue__sinit: BOOLEAN;
PROCEDURE ABPriorityQueue__clinit*();
BEGIN
    IF ABPriorityQueue__sinit THEN RETURN END;
    ABPriorityQueue__sinit := TRUE;
    PriorityQueue__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ABPriorityQueue__clinit;
PROCEDURE ABPriorityQueue__initFields*(this: ABPriorityQueue);
BEGIN
END ABPriorityQueue__initFields;
PROCEDURE ABPriorityQueue__init_0__p*(this: ABPriorityQueue);
BEGIN
    PriorityQueue__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ABPriorityQueue__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ABPriorityQueue__init_0__p;
PROCEDURE ABPriorityQueue__new_0__p*(): Object;
  VAR this: ABPriorityQueue;
BEGIN
    ABPriorityQueue__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ABPriorityQueue__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ABPriorityQueue__new_0__p;

