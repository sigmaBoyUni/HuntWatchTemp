#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Utilities {
			class IOUtility

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Utilities", "IOUtility", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T LogError(BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogError", 1);
					return __bnm__method__(error);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T CreateDirectory(BNM::Structures::Mono::String* directoryPath, bool recursively) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDirectory", 2);
					return __bnm__method__(directoryPath, recursively);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T DeleteDirectory(BNM::Structures::Mono::String* directoryPath, bool forceIfFilled) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeleteDirectory", 2);
					return __bnm__method__(directoryPath, forceIfFilled);
				}
				
			};
		}
	}
}
