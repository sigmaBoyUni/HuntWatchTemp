#pragma once
#include <BNMIncludes.hpp>

#undef k_EHTTPStatusCodeInvalid
#undef k_EHTTPStatusCode100Continue
#undef k_EHTTPStatusCode101SwitchingProtocols
#undef k_EHTTPStatusCode200OK
#undef k_EHTTPStatusCode201Created
#undef k_EHTTPStatusCode202Accepted
#undef k_EHTTPStatusCode203NonAuthoritative
#undef k_EHTTPStatusCode204NoContent
#undef k_EHTTPStatusCode205ResetContent
#undef k_EHTTPStatusCode206PartialContent
#undef k_EHTTPStatusCode300MultipleChoices
#undef k_EHTTPStatusCode301MovedPermanently
#undef k_EHTTPStatusCode302Found
#undef k_EHTTPStatusCode303SeeOther
#undef k_EHTTPStatusCode304NotModified
#undef k_EHTTPStatusCode305UseProxy
#undef k_EHTTPStatusCode307TemporaryRedirect
#undef k_EHTTPStatusCode400BadRequest
#undef k_EHTTPStatusCode401Unauthorized
#undef k_EHTTPStatusCode402PaymentRequired
#undef k_EHTTPStatusCode403Forbidden
#undef k_EHTTPStatusCode404NotFound
#undef k_EHTTPStatusCode405MethodNotAllowed
#undef k_EHTTPStatusCode406NotAcceptable
#undef k_EHTTPStatusCode407ProxyAuthRequired
#undef k_EHTTPStatusCode408RequestTimeout
#undef k_EHTTPStatusCode409Conflict
#undef k_EHTTPStatusCode410Gone
#undef k_EHTTPStatusCode411LengthRequired
#undef k_EHTTPStatusCode412PreconditionFailed
#undef k_EHTTPStatusCode413RequestEntityTooLarge
#undef k_EHTTPStatusCode414RequestURITooLong
#undef k_EHTTPStatusCode415UnsupportedMediaType
#undef k_EHTTPStatusCode416RequestedRangeNotSatisfiable
#undef k_EHTTPStatusCode417ExpectationFailed
#undef k_EHTTPStatusCode4xxUnknown
#undef k_EHTTPStatusCode429TooManyRequests
#undef k_EHTTPStatusCode500InternalServerError
#undef k_EHTTPStatusCode501NotImplemented
#undef k_EHTTPStatusCode502BadGateway
#undef k_EHTTPStatusCode503ServiceUnavailable
#undef k_EHTTPStatusCode504GatewayTimeout
#undef k_EHTTPStatusCode505HTTPVersionNotSupported
#undef k_EHTTPStatusCode5xxUnknown
namespace Steamworks {
	enum class EHTTPStatusCode : int
	{
		k_EHTTPStatusCodeInvalid = 0,
		k_EHTTPStatusCode100Continue = 100,
		k_EHTTPStatusCode101SwitchingProtocols = 101,
		k_EHTTPStatusCode200OK = 200,
		k_EHTTPStatusCode201Created = 201,
		k_EHTTPStatusCode202Accepted = 202,
		k_EHTTPStatusCode203NonAuthoritative = 203,
		k_EHTTPStatusCode204NoContent = 204,
		k_EHTTPStatusCode205ResetContent = 205,
		k_EHTTPStatusCode206PartialContent = 206,
		k_EHTTPStatusCode300MultipleChoices = 300,
		k_EHTTPStatusCode301MovedPermanently = 301,
		k_EHTTPStatusCode302Found = 302,
		k_EHTTPStatusCode303SeeOther = 303,
		k_EHTTPStatusCode304NotModified = 304,
		k_EHTTPStatusCode305UseProxy = 305,
		k_EHTTPStatusCode307TemporaryRedirect = 307,
		k_EHTTPStatusCode400BadRequest = 400,
		k_EHTTPStatusCode401Unauthorized = 401,
		k_EHTTPStatusCode402PaymentRequired = 402,
		k_EHTTPStatusCode403Forbidden = 403,
		k_EHTTPStatusCode404NotFound = 404,
		k_EHTTPStatusCode405MethodNotAllowed = 405,
		k_EHTTPStatusCode406NotAcceptable = 406,
		k_EHTTPStatusCode407ProxyAuthRequired = 407,
		k_EHTTPStatusCode408RequestTimeout = 408,
		k_EHTTPStatusCode409Conflict = 409,
		k_EHTTPStatusCode410Gone = 410,
		k_EHTTPStatusCode411LengthRequired = 411,
		k_EHTTPStatusCode412PreconditionFailed = 412,
		k_EHTTPStatusCode413RequestEntityTooLarge = 413,
		k_EHTTPStatusCode414RequestURITooLong = 414,
		k_EHTTPStatusCode415UnsupportedMediaType = 415,
		k_EHTTPStatusCode416RequestedRangeNotSatisfiable = 416,
		k_EHTTPStatusCode417ExpectationFailed = 417,
		k_EHTTPStatusCode4xxUnknown = 418,
		k_EHTTPStatusCode429TooManyRequests = 429,
		k_EHTTPStatusCode500InternalServerError = 500,
		k_EHTTPStatusCode501NotImplemented = 501,
		k_EHTTPStatusCode502BadGateway = 502,
		k_EHTTPStatusCode503ServiceUnavailable = 503,
		k_EHTTPStatusCode504GatewayTimeout = 504,
		k_EHTTPStatusCode505HTTPVersionNotSupported = 505,
		k_EHTTPStatusCode5xxUnknown = 599
	};
}
