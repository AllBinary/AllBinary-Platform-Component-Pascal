(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.animation*)

(*jclass PathParser extends Object*)
TYPE
  PathParser* = POINTER TO PathParserDesc;
  PathParserDesc* = EXTENSIBLE RECORD (ObjectDesc)
  END;
VAR
  PathParser__sinit: BOOLEAN;
PROCEDURE PathParser__clinit*();
BEGIN
    IF PathParser__sinit THEN RETURN END;
    PathParser__sinit := TRUE;
    Object__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PathParser__clinit;
PROCEDURE PathParser__initFields*(this: PathParser);
BEGIN
END PathParser__initFields;
PROCEDURE PathParser__init_0__p*(this: PathParser);
BEGIN
    Object__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PathParser__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PathParser__init_0__p;
PROCEDURE PathParser__new_0__p*(): Object;
  VAR this: PathParser;
BEGIN
    PathParser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PathParser__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PathParser__new_0__p;
PROCEDURE PathParser__s_tokenize_1__pT*(l_d: Object): JObjArray;
  VAR
    l_tokens: Object;
    l_sb: Object;
    l_c: INTEGER;
    l_i: INTEGER;
    l_res: JObjArray;
BEGIN
    PathParser__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
        l_tokens := BasicArrayListD__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_sb := StringBuffer__new_0__h();
        IF jr_exc # NIL THEN RETURN NIL END;
        l_i := 0;
        WHILE (l_i < jm_length_0__h__cString(l_d)) DO
            IF jr_exc # NIL THEN RETURN NIL END;
            l_c := jm_charAt_1__hI__cString(l_d, l_i);
            IF jr_exc # NIL THEN RETURN NIL END;
            IF (((((l_c = 32) OR (l_c = 44)) OR (l_c = 9)) OR (l_c = 10)) OR (l_c = 13)) THEN
                IF (jm_length_0__h__cStringBuffer(l_sb) > 0) THEN
                    jm_add_1__hT__cBasicArrayList(l_tokens, jm_toString_0__h__cStringBuffer(l_sb));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_setLength_1__hI__cStringBuffer(l_sb, 0);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSIF ((((((((((l_c = 77) OR (l_c = 109)) OR (l_c = 76)) OR (l_c = 108)) OR (l_c = 86)) OR (l_c = 118)) OR (l_c = 67)) OR (l_c = 99)) OR (l_c = 90)) OR (l_c = 122)) THEN
                IF (jm_length_0__h__cStringBuffer(l_sb) > 0) THEN
                    jm_add_1__hT__cBasicArrayList(l_tokens, jm_toString_0__h__cStringBuffer(l_sb));
                    IF jr_exc # NIL THEN RETURN NIL END;
                    jm_setLength_1__hI__cStringBuffer(l_sb, 0);
                    IF jr_exc # NIL THEN RETURN NIL END;
                END;
                IF jr_exc # NIL THEN RETURN NIL END;
                jm_add_1__hT__cBasicArrayList(l_tokens, String__s_valueOf_1__hC(l_c));
                IF jr_exc # NIL THEN RETURN NIL END;
            ELSE
                jm_append_1__hC__cStringBuffer(l_sb, l_c);
                IF jr_exc # NIL THEN RETURN NIL END;
            END;
            IF jr_exc # NIL THEN RETURN NIL END;
            l_i := l_i + 1;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        IF (jm_length_0__h__cStringBuffer(l_sb) > 0) THEN
            jm_add_1__hT__cBasicArrayList(l_tokens, jm_toString_0__h__cStringBuffer(l_sb));
            IF jr_exc # NIL THEN RETURN NIL END;
        END;
        IF jr_exc # NIL THEN RETURN NIL END;
        l_res := jr_newObjArray(jm_size_0__h__cBasicArrayList(l_tokens));
        IF jr_exc # NIL THEN RETURN NIL END;
        jm_toArrayType_1__hAT__cBasicArrayList(l_tokens, l_res);
        IF jr_exc # NIL THEN RETURN NIL END;
        RETURN l_res;
    RETURN NIL;
END PathParser__s_tokenize_1__pT;
PROCEDURE PathParser__s_parsePath_4__pTAIAII*(l_d: Object; l_outX: JIntArray; l_outY: JIntArray; l_maxPoints: INTEGER): INTEGER;
  VAR
    l_tokens_j1: JObjArray;
    l_count: JIntArray;
    l_fixedPoint: Object;
    l_curX: INTEGER;
    l_curY: INTEGER;
    l_startX: INTEGER;
    l_startY: INTEGER;
    l_idx: INTEGER;
    l_tok: Object;
    l_cmd: INTEGER;
    l_x1: INTEGER;
    l_y1: INTEGER;
    l_x2: INTEGER;
    l_y2: INTEGER;
    l_x3: INTEGER;
    l_y3: INTEGER;
    l_y: INTEGER;
    l_x: INTEGER;
BEGIN
    PathParser__clinit();
    IF jr_exc # NIL THEN RETURN 0 END;
        l_tokens_j1 := PathParser__u_tokenize_1__hT(NIL, l_d);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_count := jr_putInt(jr_newIntArray(1), 0, 0);
        IF jr_exc # NIL THEN RETURN 0 END;
        l_fixedPoint := FixedPoint__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN 0 END;
        l_curX := 0;
        l_curY := 0;
        l_startX := 0;
        l_startY := 0;
        l_idx := 0;
        WHILE (l_idx < jr_alen(l_tokens_j1)) DO
            IF jr_exc # NIL THEN RETURN 0 END;
            l_tok := l_tokens_j1.a[jr_postincI(l_idx)];
            IF jr_exc # NIL THEN RETURN 0 END;
            l_cmd := jm_charAt_1__hI__cString(l_tok, 0);
            IF jr_exc # NIL THEN RETURN 0 END;
            IF ((l_cmd = 77) OR (l_cmd = 109)) THEN
                l_x := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                l_y := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                IF (l_cmd = 109) THEN
                    l_x := (l_x + l_curX);
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_y := (l_y + l_curY);
                    IF jr_exc # NIL THEN RETURN 0 END;
                END;
                IF jr_exc # NIL THEN RETURN 0 END;
                l_curX := l_x;
                l_curY := l_y;
                l_startX := l_x;
                l_startY := l_y;
                l_outX.a[l_count.a[0]] := l_curX;
                l_outY.a[l_count.a[0]] := l_curY;
                l_count.a[0] := l_count.a[0] + 1;
            ELSIF ((l_cmd = 76) OR (l_cmd = 108)) THEN
                l_x := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                l_y := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                IF (l_cmd = 108) THEN
                    l_x := (l_x + l_curX);
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_y := (l_y + l_curY);
                    IF jr_exc # NIL THEN RETURN 0 END;
                END;
                IF jr_exc # NIL THEN RETURN 0 END;
                l_curX := l_x;
                l_curY := l_y;
                l_outX.a[l_count.a[0]] := l_curX;
                l_outY.a[l_count.a[0]] := l_curY;
                l_count.a[0] := l_count.a[0] + 1;
            ELSIF ((l_cmd = 86) OR (l_cmd = 118)) THEN
                l_y := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                IF (l_cmd = 118) THEN
                    l_y := (l_y + l_curY);
                    IF jr_exc # NIL THEN RETURN 0 END;
                END;
                IF jr_exc # NIL THEN RETURN 0 END;
                l_curY := l_y;
                l_outX.a[l_count.a[0]] := l_curX;
                l_outY.a[l_count.a[0]] := l_curY;
                l_count.a[0] := l_count.a[0] + 1;
            ELSIF ((l_cmd = 67) OR (l_cmd = 99)) THEN
                l_x1 := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                l_y1 := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                l_x2 := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                l_y2 := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                l_x3 := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                l_y3 := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                IF jr_exc # NIL THEN RETURN 0 END;
                IF (l_cmd = 99) THEN
                    l_x1 := (l_x1 + l_curX);
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_y1 := (l_y1 + l_curY);
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_x2 := (l_x2 + l_curX);
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_y2 := (l_y2 + l_curY);
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_x3 := (l_x3 + l_curX);
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_y3 := (l_y3 + l_curY);
                    IF jr_exc # NIL THEN RETURN 0 END;
                END;
                IF jr_exc # NIL THEN RETURN 0 END;
                jm_flattenCubicBezier_12__hIIIIIIIIAIAIAII__cPGUtil(PGUtil__s_getInstance_0__h(), l_curX, l_curY, l_x1, l_y1, l_x2, l_y2, l_x3, l_y3, l_outX, l_outY, l_count, l_maxPoints);
                IF jr_exc # NIL THEN RETURN 0 END;
                l_curX := l_x3;
                l_curY := l_y3;
            ELSIF ((l_cmd = 90) OR (l_cmd = 122)) THEN
                l_curX := l_startX;
                l_curY := l_startY;
                l_outX.a[l_count.a[0]] := l_curX;
                l_outY.a[l_count.a[0]] := l_curY;
                l_count.a[0] := l_count.a[0] + 1;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
            WHILE ((l_idx < jr_alen(l_tokens_j1)) & (~PathParser__u_isCommand_1__hT(NIL, l_tokens_j1.a[l_idx]))) DO
                IF jr_exc # NIL THEN RETURN 0 END;
                IF ((((l_cmd = 77) OR (l_cmd = 109)) OR (l_cmd = 76)) OR (l_cmd = 108)) THEN
                    l_x := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_y := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                    IF jr_exc # NIL THEN RETURN 0 END;
                    IF ((l_cmd = 109) OR (l_cmd = 108)) THEN
                        l_x := (l_x + l_curX);
                        IF jr_exc # NIL THEN RETURN 0 END;
                        l_y := (l_y + l_curY);
                        IF jr_exc # NIL THEN RETURN 0 END;
                    END;
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_curX := l_x;
                    l_curY := l_y;
                    l_outX.a[l_count.a[0]] := l_curX;
                    l_outY.a[l_count.a[0]] := l_curY;
                    l_count.a[0] := l_count.a[0] + 1;
                ELSIF ((l_cmd = 86) OR (l_cmd = 118)) THEN
                    l_y := jm_toFixed_1__hD__cFixedPoint(l_fixedPoint, Double__s_parseDouble_1__hT(l_tokens_j1.a[jr_postincI(l_idx)]));
                    IF jr_exc # NIL THEN RETURN 0 END;
                    IF (l_cmd = 118) THEN
                        l_y := (l_y + l_curY);
                        IF jr_exc # NIL THEN RETURN 0 END;
                    END;
                    IF jr_exc # NIL THEN RETURN 0 END;
                    l_curY := l_y;
                    l_outX.a[l_count.a[0]] := l_curX;
                    l_outY.a[l_count.a[0]] := l_curY;
                    l_count.a[0] := l_count.a[0] + 1;
                END;
                IF jr_exc # NIL THEN RETURN 0 END;
            END;
            IF jr_exc # NIL THEN RETURN 0 END;
        END;
        IF jr_exc # NIL THEN RETURN 0 END;
        RETURN l_count.a[0];
    RETURN 0;
END PathParser__s_parsePath_4__pTAIAII;
PROCEDURE PathParser__s_isCommand_1__pT*(l_tok: Object): BOOLEAN;
  VAR
    l_c: INTEGER;
BEGIN
    PathParser__clinit();
    IF jr_exc # NIL THEN RETURN FALSE END;
        l_c := jm_charAt_1__hI__cString(l_tok, 0);
        IF jr_exc # NIL THEN RETURN FALSE END;
        RETURN (jm_indexOf_1__hC__cString(jr_str("MmLlVvCcZz"), l_c) >= 0);
    RETURN FALSE;
END PathParser__s_isCommand_1__pT;

