(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass PrimitiveLongSingleton extends Object*)
TYPE
  PrimitiveLongSingleton* = POINTER TO PrimitiveLongSingletonDesc;
  PrimitiveLongSingletonDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_UNK*: JIntArray;
    f_NUMBER_ARRAY*: JIntArray;
    f_NUMBER_CHAR_ARRAY*: JIntArray;
    f_NUMBER_CHAR_ARRAYS*: JObjArray;
    f_ZERO*: JIntArray;
  END;
VAR
  PrimitiveLongSingleton__sinit: BOOLEAN;
  PrimitiveLongSingleton__sv_instance*: Object;
PROCEDURE PrimitiveLongSingleton__sget_instance*(): Object; BEGIN PrimitiveLongSingleton__clinit(); RETURN PrimitiveLongSingleton__sv_instance END PrimitiveLongSingleton__sget_instance;
PROCEDURE PrimitiveLongSingleton__sset_instance*(v: Object): Object; BEGIN PrimitiveLongSingleton__clinit(); PrimitiveLongSingleton__sv_instance := v; RETURN v END PrimitiveLongSingleton__sset_instance;
PROCEDURE PrimitiveLongSingleton__clinit*();
BEGIN
    IF PrimitiveLongSingleton__sinit THEN RETURN END;
    PrimitiveLongSingleton__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    PrimitiveLongSingleton__sv_instance := PrimitiveLongSingleton__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PrimitiveLongSingleton__clinit;
PROCEDURE PrimitiveLongSingleton__initFields*(this: PrimitiveLongSingleton);
BEGIN
    this.f_UNK := jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(3), 0, 85), 1, 110), 2, 107);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBER_ARRAY := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(10), 0, 0), 1, 1), 2, 2), 3, 3), 4, 4), 5, 5), 6, 6), 7, 7), 8, 8), 9, 9);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBER_CHAR_ARRAY := jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_putInt(jr_newIntArray(10), 0, 48), 1, 49), 2, 50), 3, 51), 4, 52), 5, 53), 6, 54), 7, 55), 8, 56), 9, 57);
    IF jr_exc # NIL THEN RETURN END;
    this.f_NUMBER_CHAR_ARRAYS := jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_putObj(jr_newObjArray(10), 0, jr_putInt(jr_newIntArray(1), 0, 48)), 1, jr_putInt(jr_newIntArray(1), 0, 49)), 2, jr_putInt(jr_newIntArray(1), 0, 50)), 3, jr_putInt(jr_newIntArray(1), 0, 51)), 4, jr_putInt(jr_newIntArray(1), 0, 52)), 5, jr_putInt(jr_newIntArray(1), 0, 53)), 6, jr_putInt(jr_newIntArray(1), 0, 54)), 7, jr_putInt(jr_newIntArray(1), 0, 55)), 8, jr_putInt(jr_newIntArray(1), 0, 56)), 9, jr_putInt(jr_newIntArray(1), 0, 57));
    IF jr_exc # NIL THEN RETURN END;
    this.f_ZERO := jr_putInt(jr_newIntArray(1), 0, this.f_NUMBER_CHAR_ARRAY.a[0]);
    IF jr_exc # NIL THEN RETURN END;
END PrimitiveLongSingleton__initFields;
PROCEDURE PrimitiveLongSingleton__init_0__p*(this: PrimitiveLongSingleton);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PrimitiveLongSingleton__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PrimitiveLongSingleton__init_0__p;
PROCEDURE PrimitiveLongSingleton__new_0__p*(): Object;
  VAR this: PrimitiveLongSingleton;
BEGIN
    PrimitiveLongSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PrimitiveLongSingleton__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PrimitiveLongSingleton__new_0__p;
PROCEDURE PrimitiveLongSingleton__s_getInstance_0__p*(): Object;
BEGIN
    PrimitiveLongSingleton__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN PrimitiveLongSingleton__sget_instance();
    RETURN NIL;
END PrimitiveLongSingleton__s_getInstance_0__p;
PROCEDURE (VAR this: PrimitiveLongSingletonDesc) m_getNumberFromChar_1__pC_rI*(l_numberAsChar: INTEGER): INTEGER, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(this.f_NUMBER_CHAR_ARRAY);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            IF (this.f_NUMBER_CHAR_ARRAY.a[l_index] = l_numberAsChar) THEN
                RETURN this.f_NUMBER_ARRAY.a[l_index];
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        jr_throw(Exception__new_1__hT(jm_toString_0__h__cStringMaker(jm_appendchar_1__hC__cStringMaker(jm_append_1__hT__cStringMaker(StringMaker__new_0__h(), jr_str("numberAsChar was not in array: ")), l_numberAsChar))));
        IF jr_exc # NIL THEN RETURN 0 END;
    RETURN 0;
END m_getNumberFromChar_1__pC_rI;

