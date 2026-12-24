#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Serialization {
		class SerializeSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Serialization", "SerializeSettings", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T nodes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_nodes(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("nodes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T prettyPrint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prettyPrint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_prettyPrint(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("prettyPrint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T editorSettings() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("editorSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_editorSettings(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("editorSettings");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Serialization.SerializeSettings */
			template <typename T = Pathfinding::Serialization::SerializeSettings*> static T get_Settings() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Settings", 0);
				return __bnm__method__();
			}
			
		};
	}
}
