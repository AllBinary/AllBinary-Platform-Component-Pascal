(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.logic.java.byteutil*)

(*jclass ByteUtil extends Object*)
TYPE
  ByteUtil* = POINTER TO ByteUtilDesc;
  ByteUtilDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  ByteUtil__sinit: BOOLEAN;
  ByteUtil__sv_instance*: Object;
PROCEDURE ByteUtil__sget_instance*(): Object; BEGIN ByteUtil__clinit(); RETURN ByteUtil__sv_instance END ByteUtil__sget_instance;
PROCEDURE ByteUtil__sset_instance*(v: Object): Object; BEGIN ByteUtil__clinit(); ByteUtil__sv_instance := v; RETURN v END ByteUtil__sset_instance;
PROCEDURE ByteUtil__clinit*();
BEGIN
    IF ByteUtil__sinit THEN RETURN END;
    ByteUtil__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
    ByteUtil__sv_instance := ByteUtil__new_0__h();
    IF jr_exc # NIL THEN RETURN END;
END ByteUtil__clinit;
PROCEDURE ByteUtil__initFields*(this: ByteUtil);
BEGIN
END ByteUtil__initFields;
PROCEDURE ByteUtil__s_getInstance_0__p*(): Object;
BEGIN
    ByteUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ByteUtil__sget_instance();
    RETURN NIL;
END ByteUtil__s_getInstance_0__p;
PROCEDURE ByteUtil__init_0__p*(this: ByteUtil);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    ByteUtil__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END ByteUtil__init_0__p;
PROCEDURE ByteUtil__new_0__p*(): Object;
  VAR this: ByteUtil;
BEGIN
    ByteUtil__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    ByteUtil__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END ByteUtil__new_0__p;
PROCEDURE (VAR this: ByteUtilDesc) m_xor_2__pABI_rAB*(l_array: JIntArray; l_mask: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_bytes: JIntArray;
    l_size: INTEGER;
    l_index: INTEGER;
    l_currentByte: INTEGER;
BEGIN
        l_bytes := jr_newIntArray(jr_alen(l_array));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_array);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_currentByte := l_array.a[l_index];
            l_bytes.a[l_index] := jr_i8((jr_bxorI(l_currentByte, l_mask)));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bytes;
    RETURN NIL;
END m_xor_2__pABI_rAB;
PROCEDURE (VAR this: ByteUtilDesc) m_not_1__pAB_rAB*(l_array: JIntArray): JIntArray, EXTENSIBLE;
  VAR
    l_bytes: JIntArray;
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        l_bytes := jr_newIntArray(jr_alen(l_array));
        IF jr_exc # NIL THEN RETURN NIL END;
        l_size := jr_alen(l_array);
        IF jr_exc # NIL THEN RETURN NIL END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_bytes.a[l_index] := jr_i8(jr_bnotI(l_array.a[l_index]));
            IF jr_exc # NIL THEN RETURN NIL END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_bytes;
    RETURN NIL;
END m_not_1__pAB_rAB;
PROCEDURE (VAR this: ByteUtilDesc) m_xorByte_2__pABI_rAB*(l_array: JIntArray; l_index: INTEGER): JIntArray, EXTENSIBLE;
  VAR
    l_mask: INTEGER;
BEGIN
        l_mask := 0;
        IF (l_index = 0) THEN
            l_mask := 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index = 1) THEN
            l_mask := 2;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index = 2) THEN
            l_mask := 4;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index = 3) THEN
            l_mask := 8;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index = 4) THEN
            l_mask := 16;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index = 5) THEN
            l_mask := 32;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index = 6) THEN
            l_mask := 64;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (l_index = 7) THEN
            l_mask := jr_i8((-127));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN ByteUtil__u_xor_2__hABI(this.jself, l_array, l_mask);
    RETURN NIL;
END m_xorByte_2__pABI_rAB;
PROCEDURE (VAR this: ByteUtilDesc) m_compare_2__pABAB_rZ*(l_newByteArray: JIntArray; l_oldByteArray: JIntArray): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        IF (jr_alen(l_newByteArray) # jr_alen(l_oldByteArray)) THEN
            RETURN FALSE;
        ELSE
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_size := jr_alen(l_newByteArray);
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_newByteArray.a[l_index] # l_oldByteArray.a[l_index]) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_compare_2__pABAB_rZ;
PROCEDURE (VAR this: ByteUtilDesc) m_compareWithStats_4__pABIABAI_rZ*(l_newByteArray: JIntArray; l_newSize: INTEGER; l_oldByteArray: JIntArray; l_stats: JIntArray): BOOLEAN, EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_index: INTEGER;
BEGIN
        IF (l_newSize # jr_alen(l_oldByteArray)) THEN
            l_stats.a[0] := (-1);
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_stats.a[2] := l_newSize;
            l_stats.a[3] := jr_alen(l_oldByteArray);
            IF jr_exc # NIL THEN RETURN FALSE END;
            RETURN FALSE;
        ELSE
            l_stats.a[0] := l_newSize;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        l_stats.a[1] := 0;
        l_size := l_newSize;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN FALSE END;
            IF (l_newByteArray.a[l_index] # l_oldByteArray.a[l_index]) THEN
                RETURN FALSE;
            END;
            IF jr_exc # NIL THEN RETURN FALSE END;
            l_stats.a[1] := l_stats.a[1] + 1;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN TRUE;
    RETURN FALSE;
END m_compareWithStats_4__pABIABAI_rZ;

