#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RegexAssertions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RegexAssertions", BNM::Image("Pathfinding.Ionic.Zip.Reduced.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T PrecededByOddNumberOfSingleQuotes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrecededByOddNumberOfSingleQuotes");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_PrecededByOddNumberOfSingleQuotes(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PrecededByOddNumberOfSingleQuotes");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FollowedByOddNumberOfSingleQuotesAndLineEnd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FollowedByOddNumberOfSingleQuotesAndLineEnd");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_FollowedByOddNumberOfSingleQuotesAndLineEnd(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FollowedByOddNumberOfSingleQuotesAndLineEnd");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T PrecededByEvenNumberOfSingleQuotes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PrecededByEvenNumberOfSingleQuotes");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_PrecededByEvenNumberOfSingleQuotes(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PrecededByEvenNumberOfSingleQuotes");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T FollowedByEvenNumberOfSingleQuotesAndLineEnd() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FollowedByEvenNumberOfSingleQuotesAndLineEnd");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_FollowedByEvenNumberOfSingleQuotesAndLineEnd(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("FollowedByEvenNumberOfSingleQuotesAndLineEnd");
			__bnm__field__.Set(value);
		}
		
		
	};
}
