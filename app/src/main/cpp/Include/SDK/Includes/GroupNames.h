#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GroupNames

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GroupNames", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T k_Left() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Left");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_k_Left(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_Left");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T k_Right() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Right");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_k_Right(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_Right");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T k_Center() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_Center");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_k_Center(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("k_Center");
			__bnm__field__.Set(value);
		}
		
		
	};
}
