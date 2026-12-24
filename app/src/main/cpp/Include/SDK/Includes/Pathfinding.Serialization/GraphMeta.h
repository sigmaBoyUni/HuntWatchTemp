#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Serialization {
		class GraphMeta : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Serialization", "GraphMeta", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Version */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Version */
			void set_version(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T graphs() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("graphs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_graphs(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("graphs");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T guids() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("guids");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_guids(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("guids");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T typeNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("typeNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_typeNames(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("typeNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Type */
			template <typename T = BNM::MonoType*> T GetGraphType(int index, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* availableGraphTypes) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGraphType", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, availableGraphTypes);
			}
			
		};
	}
}
