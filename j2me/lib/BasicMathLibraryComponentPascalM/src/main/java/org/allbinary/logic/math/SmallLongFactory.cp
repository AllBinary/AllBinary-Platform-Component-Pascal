(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.math*)

(*jclass SmallLongFactory extends Object*)
TYPE
  SmallLongFactory* = POINTER TO SmallLongFactoryDesc;
  SmallLongFactoryDesc* = EXTENSIBLE RECORD (ObjectDesc)
    f_NEGATIVE_MAX*: INTEGER;
    f_POSITIVE_MAX*: INTEGER;
    f_INTEGER_ARRAY*: JObjArray;
    f_STRING_ARRAY*: JObjArray;
    f_MIN*: INTEGER;
    f_lastMin*: INTEGER;
    f_lastNegativeMin*: INTEGER;
  END;
VAR
  SmallLongFactory__sinit: BOOLEAN;
  SmallLongFactory__sv_instance*: Object;
PROCEDURE SmallLongFactory__sget_instance*(): Object; BEGIN SmallLongFactory__clinit(); RETURN SmallLongFactory__sv_instance END SmallLongFactory__sget_instance;
PROCEDURE SmallLongFactory__sset_instance*(v: Object): Object; BEGIN SmallLongFactory__clinit(); SmallLongFactory__sv_instance := v; RETURN v END SmallLongFactory__sset_instance;
PROCEDURE SmallLongFactory__clinit*();
BEGIN
    IF SmallLongFactory__sinit THEN RETURN END;
    SmallLongFactory__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    SmallLongFactory__sv_instance := SmallLongFactory__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END SmallLongFactory__clinit;
PROCEDURE SmallLongFactory__initFields*(this: SmallLongFactory);
BEGIN
    this.f_NEGATIVE_MAX := 500;
    this.f_POSITIVE_MAX := 721;
    this.f_INTEGER_ARRAY := jr_newObjArray((this.f_NEGATIVE_MAX + this.f_POSITIVE_MAX));
    IF jr_exc # NIL THEN RETURN END;
    this.f_STRING_ARRAY := jr_newObjArray((this.f_NEGATIVE_MAX + this.f_POSITIVE_MAX));
    IF jr_exc # NIL THEN RETURN END;
    this.f_MIN := 0;
    this.f_lastMin := 0;
    this.f_lastNegativeMin := 0;
END SmallLongFactory__initFields;
PROCEDURE SmallLongFactory__s_getInstance_0__p*(): Object;
BEGIN
    SmallLongFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN SmallLongFactory__sget_instance();
    RETURN NIL;
END SmallLongFactory__s_getInstance_0__p;
PROCEDURE (VAR this: SmallLongFactoryDesc) m_initWithRange_2__pII_rV*(l_value: INTEGER; l_negativeValue: INTEGER), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        l_index := (l_value - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= this.f_lastMin) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_INTEGER_ARRAY.a[(l_index + this.f_NEGATIVE_MAX)] := Long__new_1__hI(l_index);
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        l_index := (l_negativeValue - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index >= this.f_lastNegativeMin) DO
            IF jr_exc # NIL THEN RETURN END;
            this.f_INTEGER_ARRAY.a[l_index] := Long__new_1__hI((-l_index));
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_lastMin < l_value) THEN
            this.f_lastMin := l_value;
            this.f_MIN := l_value;
        END;
        IF jr_exc # NIL THEN RETURN END;
        IF (this.f_lastNegativeMin < l_negativeValue) THEN
            this.f_lastNegativeMin := l_negativeValue;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_initWithRange_2__pII_rV;
PROCEDURE (VAR this: SmallLongFactoryDesc) m_init_0__p_rV*(), EXTENSIBLE;
  VAR
    l_index: INTEGER;
BEGIN
        IF (this.f_INTEGER_ARRAY.a[0] = NIL) THEN
            IF ((this.f_lastMin < this.f_POSITIVE_MAX) OR (this.f_lastNegativeMin < this.f_NEGATIVE_MAX)) THEN
                l_index := (this.f_POSITIVE_MAX - 1);
                IF jr_exc # NIL THEN RETURN END;
                WHILE (l_index >= this.f_lastMin) DO
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_INTEGER_ARRAY.a[(l_index + this.f_NEGATIVE_MAX)] := Long__new_1__hI(l_index);
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index - 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                l_index := (this.f_NEGATIVE_MAX - 1);
                IF jr_exc # NIL THEN RETURN END;
                WHILE (l_index >= this.f_lastNegativeMin) DO
                    IF jr_exc # NIL THEN RETURN END;
                    this.f_INTEGER_ARRAY.a[l_index] := Long__new_1__hI((-l_index));
                    IF jr_exc # NIL THEN RETURN END;
                    l_index := l_index - 1;
                END;
                IF jr_exc # NIL THEN RETURN END;
                this.f_lastMin := this.f_POSITIVE_MAX;
                this.f_lastNegativeMin := this.f_NEGATIVE_MAX;
            END;
            IF jr_exc # NIL THEN RETURN END;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_init_0__p_rV;
PROCEDURE SmallLongFactory__init_0__p*(this: SmallLongFactory);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    SmallLongFactory__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END SmallLongFactory__init_0__p;
PROCEDURE SmallLongFactory__new_0__p*(): Object;
  VAR this: SmallLongFactory;
BEGIN
    SmallLongFactory__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    SmallLongFactory__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END SmallLongFactory__new_0__p;
PROCEDURE (VAR this: SmallLongFactoryDesc) m_getInstanceNoThrow_1__pJ_rO*(l_index_j1: LONGINT): Object, EXTENSIBLE;
BEGIN
        IF ((l_index_j1 + this.f_NEGATIVE_MAX) > (jr_alen(this.f_INTEGER_ARRAY) - 1)) THEN
            RETURN this.f_INTEGER_ARRAY.a[((-1) + this.f_NEGATIVE_MAX)];
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_INTEGER_ARRAY.a[((jr_l2i(l_index_j1)) + this.f_NEGATIVE_MAX)];
    RETURN NIL;
END m_getInstanceNoThrow_1__pJ_rO;
PROCEDURE (VAR this: SmallLongFactoryDesc) m_getString_1__pI_rT*(l_index: INTEGER): Object, EXTENSIBLE;
  VAR
    l_i: INTEGER;
BEGIN
        l_i := (l_index + this.f_NEGATIVE_MAX);
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (this.f_STRING_ARRAY.a[l_i] = NIL) THEN
            this.f_STRING_ARRAY.a[l_i] := jm_toString_0__h__cLong(this.f_INTEGER_ARRAY.a[l_i]);
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN this.f_STRING_ARRAY.a[l_i];
    RETURN NIL;
END m_getString_1__pI_rT;

