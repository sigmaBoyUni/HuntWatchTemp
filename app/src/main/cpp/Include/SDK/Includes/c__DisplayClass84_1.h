#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass84_1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass84_1", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.TriangleMeshNode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T triNode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("triNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.TriangleMeshNode */
		void set_triNode(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("triNode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`2<Pathfinding.Connection,System.Boolean> */
		template <typename T = void* /*GENERICTYPE*/> T $$9__4() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$9__4");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<Pathfinding.Connection,System.Boolean> */
		void set_$$9__4(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$9__4");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PostDeserializationb__4(BNM::IL2CPP::Il2CppObject* conn) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<PostDeserialization>b__4", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](conn);
		}
		
	};
}
