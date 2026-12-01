(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview.placement*)

(*jclass AllAnimationsEverywhereTileMapPlacementVisitor extends TileMapPlacementVisitor*)
TYPE
  AllAnimationsEverywhereTileMapPlacementVisitor* = POINTER TO AllAnimationsEverywhereTileMapPlacementVisitorDesc;
  AllAnimationsEverywhereTileMapPlacementVisitorDesc* = EXTENSIBLE RECORD (TileMapPlacementVisitorDesc)
  END;
VAR
  AllAnimationsEverywhereTileMapPlacementVisitor__sinit: BOOLEAN;
PROCEDURE AllAnimationsEverywhereTileMapPlacementVisitor__clinit*();
BEGIN
    IF AllAnimationsEverywhereTileMapPlacementVisitor__sinit THEN RETURN END;
    AllAnimationsEverywhereTileMapPlacementVisitor__sinit := TRUE;
    TileMapPlacementVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END AllAnimationsEverywhereTileMapPlacementVisitor__clinit;
PROCEDURE AllAnimationsEverywhereTileMapPlacementVisitor__initFields*(this: AllAnimationsEverywhereTileMapPlacementVisitor);
BEGIN
END AllAnimationsEverywhereTileMapPlacementVisitor__initFields;
PROCEDURE AllAnimationsEverywhereTileMapPlacementVisitor__init_0__p*(this: AllAnimationsEverywhereTileMapPlacementVisitor);
BEGIN
    TileMapPlacementVisitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    AllAnimationsEverywhereTileMapPlacementVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END AllAnimationsEverywhereTileMapPlacementVisitor__init_0__p;
PROCEDURE AllAnimationsEverywhereTileMapPlacementVisitor__new_0__p*(): Object;
  VAR this: AllAnimationsEverywhereTileMapPlacementVisitor;
BEGIN
    AllAnimationsEverywhereTileMapPlacementVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    AllAnimationsEverywhereTileMapPlacementVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END AllAnimationsEverywhereTileMapPlacementVisitor__new_0__p;
PROCEDURE (VAR this: AllAnimationsEverywhereTileMapPlacementVisitorDesc) m_visit_2__pOAI2_rV*(l_lastMap: Object; l_mapData: JObjArray), EXTENSIBLE;
  VAR
    l_size: INTEGER;
    l_size2: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_size := jr_alen(l_mapData);
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := (jr_alen(jr_toIntArray(l_mapData.a[0])) - 7);
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
                l_mapData.a[l_index](JIntArray).a[l_index2] := 1;
                IF jr_exc # NIL THEN RETURN END;
                l_mapData.a[l_index](JIntArray).a[(l_index2 + 1)] := 17;
                IF jr_exc # NIL THEN RETURN END;
                l_mapData.a[l_index](JIntArray).a[(l_index2 + 2)] := 33;
                IF jr_exc # NIL THEN RETURN END;
                l_mapData.a[l_index](JIntArray).a[(l_index2 + 3)] := 49;
                IF jr_exc # NIL THEN RETURN END;
                l_mapData.a[l_index](JIntArray).a[(l_index2 + 4)] := 65;
                IF jr_exc # NIL THEN RETURN END;
                l_mapData.a[l_index](JIntArray).a[(l_index2 + 5)] := 81;
                IF jr_exc # NIL THEN RETURN END;
                l_mapData.a[l_index](JIntArray).a[(l_index2 + 6)] := 97;
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := (l_index2 + 7);
            IF jr_exc # NIL THEN RETURN END;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_visit_2__pOAI2_rV;

