(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.business.category.store.theme*)

(*jclass ThemeComparator extends Object implements Comparator*)
TYPE
  ThemeComparator* = POINTER TO ThemeComparatorDesc;
  ThemeComparatorDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ThemeComparator__sinit: BOOLEAN;
PROCEDURE ThemeComparator__clinit*();
BEGIN
    IF ThemeComparator__sinit THEN RETURN END;
    ThemeComparator__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END ThemeComparator__clinit;
PROCEDURE ThemeComparator__initFields*(this: ThemeComparator);
BEGIN
END ThemeComparator__initFields;
PROCEDURE ThemeComparator__init_0__p*(this: ThemeComparator);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ThemeComparator__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ThemeComparator__init_0__p;
PROCEDURE ThemeComparator__new_0__p*(): Object;
  VAR this: ThemeComparator;
BEGIN
    ThemeComparator__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ThemeComparator__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ThemeComparator__new_0__p;
PROCEDURE (VAR this: ThemeComparatorDesc) m_compare_2__pOO_rI*(l_anyType: Object; l_object2: Object): INTEGER, EXTENSIBLE;
  VAR
    l_string: Object;
    l_string2: Object;
BEGIN
        l_string := jcast_String(l_anyType);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_string2 := jcast_String(l_object2);
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN jm_compareTo_1__hT__cString(l_string, l_string2);
    RETURN 0;
END m_compare_2__pOO_rI;

