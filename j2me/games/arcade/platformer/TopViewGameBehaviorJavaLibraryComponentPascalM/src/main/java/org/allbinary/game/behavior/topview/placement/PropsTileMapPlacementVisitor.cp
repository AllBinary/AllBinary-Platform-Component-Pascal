(* Generated Code Do Not Modify *)
(*jpackage org.allbinary.game.behavior.topview.placement*)

(*jclass PropsTileMapPlacementVisitor extends TileMapPlacementVisitor*)
TYPE
  PropsTileMapPlacementVisitor* = POINTER TO PropsTileMapPlacementVisitorDesc;
  PropsTileMapPlacementVisitorDesc* = EXTENSIBLE RECORD (TileMapPlacementVisitorDesc)
    f_logUtil*: Object;
    f_randomFactory*: Object;
  END;
VAR
  PropsTileMapPlacementVisitor__sinit: BOOLEAN;
PROCEDURE PropsTileMapPlacementVisitor__clinit*();
BEGIN
    IF PropsTileMapPlacementVisitor__sinit THEN RETURN END;
    PropsTileMapPlacementVisitor__sinit := TRUE;
    TileMapPlacementVisitor__clinit();
    IF jr_exc # NIL THEN RETURN END;
END PropsTileMapPlacementVisitor__clinit;
PROCEDURE PropsTileMapPlacementVisitor__initFields*(this: PropsTileMapPlacementVisitor);
BEGIN
    this.f_logUtil := LogUtil__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
    this.f_randomFactory := MyRandomFactory__s_getInstance_0__h();
    IF jr_exc # NIL THEN RETURN END;
END PropsTileMapPlacementVisitor__initFields;
PROCEDURE PropsTileMapPlacementVisitor__init_0__p*(this: PropsTileMapPlacementVisitor);
BEGIN
    TileMapPlacementVisitor__init_0__h(this);
    IF jr_exc # NIL THEN RETURN END;
    PropsTileMapPlacementVisitor__initFields(this);
    IF jr_exc # NIL THEN RETURN END;
END PropsTileMapPlacementVisitor__init_0__p;
PROCEDURE PropsTileMapPlacementVisitor__new_0__p*(): Object;
  VAR this: PropsTileMapPlacementVisitor;
BEGIN
    PropsTileMapPlacementVisitor__clinit();
    IF jr_exc # NIL THEN RETURN NIL END;
    NEW(this); this.jself := this;
    PropsTileMapPlacementVisitor__init_0__p(this);
    IF jr_exc # NIL THEN RETURN NIL END;
    RETURN this;
END PropsTileMapPlacementVisitor__new_0__p;
PROCEDURE (VAR this: PropsTileMapPlacementVisitorDesc) m_visit_2__pOAI2_rV*(l_lastMap: Object; l_mapData: JObjArray), EXTENSIBLE;
  VAR
    l_layerIndex: INTEGER;
    l_tileLayer: Object;
    l_mapArray: JObjArray;
    l_size: INTEGER;
    l_size2: INTEGER;
    l_randomInt: INTEGER;
    l_index2: INTEGER;
    l_index: INTEGER;
BEGIN
        l_layerIndex := 0;
        l_tileLayer := (jcast_TileLayer(jm_getLayer_1__hI__cTiledMap(l_lastMap, l_layerIndex)));
        IF jr_exc # NIL THEN RETURN END;
        l_mapArray := jm_getMapArray_0__h__cTileLayer(l_tileLayer);
        IF jr_exc # NIL THEN RETURN END;
        l_size := jr_alen(l_mapData);
        IF jr_exc # NIL THEN RETURN END;
        l_size2 := jr_alen(jr_toIntArray(l_mapData.a[0]));
        IF jr_exc # NIL THEN RETURN END;
        l_index := 0;
        WHILE (l_index < l_size) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index2 := 0;
        WHILE (l_index2 < l_size2) DO
            IF jr_exc # NIL THEN RETURN END;
                IF (l_mapArray.a[l_index](JIntArray).a[l_index2] = 14) THEN
                ELSE
                    PropsTileMapPlacementVisitor__u_visit2_4__hAI2AI2II(this.jself, l_mapArray, l_mapData, l_index, l_index2);
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jr_irem(l_index, 7) = 0) THEN
                    IF (l_mapArray.a[l_index](JIntArray).a[l_index2] = 19) THEN
                        l_randomInt := jm_getAbsoluteNextIntAllowZero_1__hI__cMyRandomFactory(this.f_randomFactory, 3);
                        IF jr_exc # NIL THEN RETURN END;
                        IF (l_randomInt = 0) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 1;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF (l_randomInt = 1) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 81;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF (l_randomInt = 2) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 97;
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    ELSIF (l_mapArray.a[l_index](JIntArray).a[l_index2] = 17) THEN
                        l_randomInt := jm_getAbsoluteNextIntAllowZero_1__hI__cMyRandomFactory(this.f_randomFactory, 3);
                        IF jr_exc # NIL THEN RETURN END;
                        IF (l_randomInt = 0) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 17;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF (l_randomInt = 1) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 81;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF (l_randomInt = 2) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 97;
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                IF (jr_irem(l_index2, 7) = 0) THEN
                    IF (l_mapArray.a[l_index](JIntArray).a[l_index2] = 34) THEN
                        l_randomInt := jm_getAbsoluteNextIntAllowZero_1__hI__cMyRandomFactory(this.f_randomFactory, 4);
                        IF jr_exc # NIL THEN RETURN END;
                        IF (l_randomInt = 0) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 33;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF (l_randomInt = 1) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 65;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF (l_randomInt = 2) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 81;
                            IF jr_exc # NIL THEN RETURN END;
                        ELSIF (l_randomInt = 3) THEN
                            l_mapData.a[l_index](JIntArray).a[l_index2] := 97;
                            IF jr_exc # NIL THEN RETURN END;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
            l_index2 := l_index2 + 1;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_index := l_index + 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_visit_2__pOAI2_rV;
PROCEDURE (VAR this: PropsTileMapPlacementVisitorDesc) m_visit2_4__pAI2AI2II_rV*(l_mapArray: JObjArray; l_mapData: JObjArray; l_index: INTEGER; l_index2: INTEGER), EXTENSIBLE;
  VAR
    l_commonStrings: Object;
    l_countX: INTEGER;
    l_countY: INTEGER;
    l_index3: INTEGER;
    l_index6: INTEGER;
    l_index5: INTEGER;
    l_x: INTEGER;
    l_y: INTEGER;
    l_index4: INTEGER;
BEGIN
        l_commonStrings := CommonStrings__s_getInstance_0__h();
        IF jr_exc # NIL THEN RETURN END;
        l_countX := 0;
        l_countY := 0;
        l_index3 := (l_index - 1);
        IF jr_exc # NIL THEN RETURN END;
        l_index4 := (l_index2 - 1);
        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index4 > 0) DO
            IF jr_exc # NIL THEN RETURN END;
            l_index3 := l_index3 - 1;
            IF ((l_index3 < 0) OR (l_index4 < 0)) THEN
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            IF ((l_mapArray.a[l_index3](JIntArray).a[l_index4] # 14) OR (l_mapData.a[l_index3](JIntArray).a[l_index4] # 0)) THEN
                IF ((l_countX > 10) & (l_countY > 10)) THEN
                    l_index5 := (l_index3 + 1);
                    IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index5 < (l_index - 1)) DO
            IF jr_exc # NIL THEN RETURN END;
                        l_index6 := (l_index4 + 1);
                        IF jr_exc # NIL THEN RETURN END;
        WHILE (l_index6 < (l_index2 - 1)) DO
            IF jr_exc # NIL THEN RETURN END;
                            IF ((l_mapArray.a[l_index5](JIntArray).a[l_index6] # 14) OR (l_mapData.a[l_index5](JIntArray).a[l_index6] # 0)) THEN
                                RETURN;
                            END;
                            IF jr_exc # NIL THEN RETURN END;
            l_index6 := l_index6 + 1;
                        END;
                        IF jr_exc # NIL THEN RETURN END;
            l_index5 := l_index5 + 1;
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                    l_x := (l_index - (jr_idiv(l_countX, 2)));
                    IF jr_exc # NIL THEN RETURN END;
                    l_y := (l_index2 - (jr_idiv(l_countY, 2)));
                    IF jr_exc # NIL THEN RETURN END;
                    IF ((((l_x >= 0) & (l_y >= 0)) & (l_x < jr_alen(l_mapData))) & (l_y < jr_alen(jr_toIntArray(l_mapData.a[0])))) THEN
                    END;
                    IF jr_exc # NIL THEN RETURN END;
                END;
                IF jr_exc # NIL THEN RETURN END;
                RETURN;
            END;
            IF jr_exc # NIL THEN RETURN END;
            l_countY := l_countY + 1;
            l_countX := l_countX + 1;
            l_index4 := l_index4 - 1;
        END;
        IF jr_exc # NIL THEN RETURN END;
END m_visit2_4__pAI2AI2II_rV;

