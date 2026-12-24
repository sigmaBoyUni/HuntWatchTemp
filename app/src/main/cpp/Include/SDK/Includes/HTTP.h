#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Http

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Http", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Get() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Get");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Get(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Get");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Connect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Connect");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Connect(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Connect");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Head() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Head");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Head(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Head");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Put() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Put");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Put(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Put");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T Post() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Post");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_Post(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Post");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T MkCol() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MkCol");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_MkCol(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MkCol");
			__bnm__field__.Set(value);
		}
		
		
	};
}
