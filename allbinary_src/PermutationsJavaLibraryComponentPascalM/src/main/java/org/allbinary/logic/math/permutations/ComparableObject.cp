(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math.permutations*)

(*jclass ComparableObject extends Object implements Comparable*)
TYPE
  ComparableObject* = POINTER TO ComparableObjectDesc;
  ComparableObjectDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ComparableObject__sinit: BOOLEAN;
PROCEDURE ComparableObject__clinit*();
BEGIN
    IF ComparableObject__sinit THEN RETURN END;
    ComparableObject__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ComparableObject__clinit;
PROCEDURE ComparableObject__initFields*(this: ComparableObject);
BEGIN
END ComparableObject__initFields;
PROCEDURE ComparableObject__init_0__p*(this: ComparableObject);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ComparableObject__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ComparableObject__init_0__p;
PROCEDURE ComparableObject__new_0__p*(): Object;
  VAR this: ComparableObject;
BEGIN
    ComparableObject__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ComparableObject__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ComparableObject__new_0__p;
PROCEDURE (VAR this: ComparableObjectDesc) m_compareTo_1__pO_rI*(l_anyType: Object): INTEGER, EXTENSIBLE;
BEGIN
        IF (jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself) < jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), l_anyType)) THEN
            RETURN (-1);
        ELSIF (jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), this.jself) > jm_hashCode_1__hO__cTsUtil(TsUtil__s_getInstance_0__h(), l_anyType)) THEN
            RETURN 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN 0;
    RETURN 0;
END m_compareTo_1__pO_rI;

