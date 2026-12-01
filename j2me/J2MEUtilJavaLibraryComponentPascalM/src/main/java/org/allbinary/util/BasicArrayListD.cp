(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.util*)

(*jclass BasicArrayListD extends BasicArrayListS*)
TYPE
  BasicArrayListD* = POINTER TO BasicArrayListDDesc;
  BasicArrayListDDesc* = EXTENSIBLE RECORD (BasicArrayListSDesc)
  END;
VAR
  BasicArrayListD__sinit: BOOLEAN;
PROCEDURE BasicArrayListD__clinit*();
BEGIN
    IF BasicArrayListD__sinit THEN RETURN END;
    BasicArrayListD__sinit := TRUE;
    BasicArrayListS__clinit();
    IF jr_exc # NIL THEN RETURN END;
END BasicArrayListD__clinit;
PROCEDURE BasicArrayListD__initFields*(this: BasicArrayListD);
BEGIN
END BasicArrayListD__initFields;
PROCEDURE BasicArrayListD__init_0__p*(this: BasicArrayListD);
BEGIN
        BasicArrayListS__init_1__hI(this, 7);
        IF jr_exc # NIL THEN RETURN END;
        BasicArrayListD__initFields(this);
        IF jr_exc # NIL THEN RETURN END;
END BasicArrayListD__init_0__p;
PROCEDURE BasicArrayListD__new_0__p*(): Object;
  VAR this: BasicArrayListD;
BEGIN
    BasicArrayListD__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    BasicArrayListD__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END BasicArrayListD__new_0__p;

