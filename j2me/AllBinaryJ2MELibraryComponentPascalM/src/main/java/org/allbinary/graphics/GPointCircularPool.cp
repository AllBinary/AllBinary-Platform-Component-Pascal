(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.graphics*)

(*jclass GPointCircularPool extends BaseCircularPool*)
TYPE
  GPointCircularPool* = POINTER TO GPointCircularPoolDesc;
  GPointCircularPoolDesc* = EXTENSIBLE RECORD (BaseCircularPoolDesc)
  END;
VAR
  GPointCircularPool__sinit: BOOLEAN;
PROCEDURE GPointCircularPool__clinit*();
BEGIN
    IF GPointCircularPool__sinit THEN RETURN END;
    GPointCircularPool__sinit := TRUE;
    BaseCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN END;
END GPointCircularPool__clinit;
PROCEDURE GPointCircularPool__initFields*(this: GPointCircularPool);
BEGIN
END GPointCircularPool__initFields;
PROCEDURE GPointCircularPool__init_1__pI*(this: GPointCircularPool; l_size: INTEGER);
  VAR
    l_index: INTEGER;
BEGIN
    BaseCircularPool__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    GPointCircularPool__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
        this.f_circularIndexUtil := CircularIndexUtil__s_createInstance_1__hI(l_size);
        IF jr_exc # NIL THEN RETURN END;
        this.f_OBJECT_ARRAY := jr_newObjArray(l_size);
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_size - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= 0) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_OBJECT_ARRAY.a[l_index] := CustomGPoint__s_getInstance3_2__hII(0, 0);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END GPointCircularPool__init_1__pI;
PROCEDURE GPointCircularPool__new_1__pI*(l_size: INTEGER): Object;
  VAR this: GPointCircularPool;
BEGIN
    GPointCircularPool__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    GPointCircularPool__init_1__pI(this, l_size);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END GPointCircularPool__new_1__pI;

